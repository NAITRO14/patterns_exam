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
	virtual ~menu_position() = default;
	virtual map<ingridient*, int> get_ingridients() = 0;
};

//класс пиццы
class pizza : public menu_position
{
protected:
	map<ingridient*, int> ings;
public:
	void add(ingridient* ing)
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
		cout << "Состав пиццы \"" << name << "\"" << endl;
		for (auto& x : this->get_ingridients())
		{
			cout << x.first->get_name() << " " << x.second << " шт." << endl;
		}
	}

public:
	pizza() { name = "none"; cost = 0; }

	map<ingridient*, int> get_ingridients() { return ings; }

	void set_name(string _name) { name = _name; }
	void set_cost(float _cost) { cost = _cost; }

	string get_name() { return name; }
	float get_cost() { return cost; }
};