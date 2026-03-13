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
	virtual void show() = 0;
	virtual float get_cost() = 0;
	virtual string get_name() = 0;
	virtual map<ingridient, int> get_ingridients() = 0;
	virtual ~menu_position() = default;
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

	void show()
	{
		cout << "Состав пиццы \"" << this->get_name() << "\"" << endl;
		for (auto& x : this->get_ingridients())
		{
			cout << x.first << " " << x.second << " шт." << endl;
		}
	}

public:
	pizza(string _name) { name = _name; cost = 0; }
	pizza() { name = ""; cost = 0; }

	map<ingridient, int> get_ingridients() { return ings; }

	void set_name(string _name) { name = _name; }
	void set_cost(float _cost) { cost = _cost; }

	string get_name() { return name; }
	float get_cost() { return cost; }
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

	void show_ingridients()
	{
		auto ings = this->get_ingridients();
		short ind = 1;
		
		cout << "Комбо \"" << name << "\"" << " содержит:" << endl;
		for (auto it = ings.begin(); it != ings.end(); ++it)
		{
			cout << ind << "|" << it->first << endl;
			ind += 1;
		}
	}

public:
	string get_name() { return name; }
	void set_name(string _name) { name = _name; }
	map<ingridient, int> get_ingridients()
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

	float get_cost()
	{
		float res = 0;
		for (auto& x : poss)
		{
			res += x->get_cost();
		}

		return res;
	}
};