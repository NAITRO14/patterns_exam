#pragma once
#include "includes.h"
#include "ingridient.h"

//главый интерфейс
class menu_position
{
protected:
	string name;
	float cost;
public:
	virtual void show() const {};
	virtual float get_cost() const { return cost; }
	virtual string get_name() const { return name; }
	virtual map<ingridient, int> get_ingridients() const { map<ingridient, int> tmp; return tmp; }; // пустая реализация, чтобы не быть абстарктным
	virtual ~menu_position() = default;
	virtual void show_ingridients() const {}

	bool operator<(const menu_position& other) const
	{
		return name < other.name;
	}
};

//класс пиццы
class pizza : public menu_position
{
protected:
	map<ingridient, int> ings;
public:
	void add(ingridient& ing)
	{
		auto it = ings.find(ing);
		if (it != ings.end())
		{
			it->second++;
		}
		else
		{
			ings[ing] = 1;
		}
	}

	//переопределится только в декораторе !
	virtual pizza* get_prev() const { return nullptr; }

	void show() const override
	{
		color(YELLOW);
		cout << "Состав пиццы \"" << this->get_name() << "\"" << endl; color(WHITE);
		cout << "==============================" << endl;
		for (auto& x : this->get_ingridients())
		{
			cout << x.first << " " << x.second << " шт." << endl;
		}
	}

public:
	pizza(string _name) { name = _name; cost = 0; }
	pizza() { name = ""; cost = 0; }

	map<ingridient, int> get_ingridients() const { return ings; }
	void show_ingridients() const override
	{
		auto ings = this->get_ingridients();
		short ind = 1;

		cout << "Пицца \"" << name << "\"" << " содержит:" << endl;
		for (auto it = ings.begin(); it != ings.end(); ++it)
		{
			cout << ind << "|" << it->first << "\tx" << it->second << endl;
			ind += 1;
		}
	}

	void set_name(string _name) { name = _name; }
	void set_cost(float _cost) { cost = _cost; }

	string get_name() const { return name; }
	float get_cost() const { return cost; }
};

class combo : public menu_position
{
	list<menu_position*> poss;
public:
	combo(string _name) { name = _name; cost = 0; }
	combo() { name = "none"; cost = 0; }

	void add(menu_position* pos)
	{
		poss.push_back(pos);
		cost += pos->get_cost();
	}

	void show()
	{
		short ind = 1;
		cout << "========= Комбо \"" << name << "\"==========" << endl;
		for (auto& x : poss)
		{
			cout << ind << "|" << x->get_name() << endl;
			ind += 1;
		}
	}

	void show_ingridients() const override
	{
		short ind = 1;
		
		color(YELLOW);
		cout << "Комбо \"" << name << "\"" << " содержит:" << endl; color(WHITE);
		for (auto it : poss)
		{
			cout << "==============================" << endl;
			cout << ind << "|" << it->get_name() << endl;
			auto tmp = it->get_ingridients();
			for (auto ings = tmp.begin(); ings != tmp.end(); ++ings)
			{
				cout << "\t*" << ings->first.get_name() << "\tx" << ings->second << endl;
			}
			ind += 1;
		}
	}

public:
	void set_name(string _name) { name = _name; }
	map<ingridient, int> get_ingridients() const
	{
		map<ingridient, int> ings;

		for (auto& x : poss)
		{
			for (auto& y : x->get_ingridients())
			{
				auto it = ings.find(y.first);
				if (it != ings.end())
				{
					it->second++;
				}
				else
				{
					ings[y.first] = 1;
				}
			}
			
		}
		return ings;
	}

	bool is_empty()
	{
		return poss.empty();
	}

	float get_cost() const override
	{
		return cost * 0.9;
	}
};