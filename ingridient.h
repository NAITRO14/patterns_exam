#pragma once
#include <iostream>
#include <string>
using namespace std;

//ингридиент
class ingridient
{
protected:
	string name;
	float cost;
public:
	void set_name(string _name) { name = _name; }
	void set_cost(float _cost) { cost = _cost; }

	string get_name() const { return name; }
	float get_cost() const { return cost; }

	friend ostream& operator <<(ostream& os, const ingridient& ing);
	bool operator<(const ingridient& other) const 
	{
		return name < other.name;
	}
	
};

//фабрика
class ingridient_factory
{
protected:
	ingridient* ing;
public:
	virtual ingridient* produce() = 0;
};

//конкретные фабрики
class dough_factory : public ingridient_factory
{
public:
	ingridient* produce()
	{
		ing = new ingridient();
		ing->set_name("Тесто");
		ing->set_cost(10);
		return ing;
	}
};

class mozzarella_factory : public ingridient_factory
{
public:
	ingridient* produce()
	{
		ing = new ingridient();
		ing->set_name("Сыр моцарелла");
		ing->set_cost(120);
		return ing;
	}
};

class parmesan_factory : public ingridient_factory
{
public:
	ingridient* produce()
	{
		ing = new ingridient();
		ing->set_name("Сыр пармезан");
		ing->set_cost(75);
		return ing;
	}
};

class emmental_factory : public ingridient_factory
{
public:
	ingridient* produce()
	{
		ing = new ingridient();
		ing->set_name("Сыр эмменталь");
		ing->set_cost(70);
		return ing;
	}
};

class gorgonzola_factory : public ingridient_factory
{
public:
	ingridient* produce()
	{
		ing = new ingridient();
		ing->set_name("Сыр горгонзола");
		ing->set_cost(84);
		return ing;
	}
};

class pepperoni_factory : public ingridient_factory
{
public:
	ingridient* produce()
	{
		ing = new ingridient();
		ing->set_name("Пепперони");
		ing->set_cost(168);
		return ing;
	}
};

class tomato_sauce_factory : public ingridient_factory
{
public:
	ingridient* produce()
	{
		ing = new ingridient();
		ing->set_name("Томатный соус");
		ing->set_cost(5);
		return ing;
	}
};

class tomatoes_factory : public ingridient_factory
{
public:
	ingridient* produce()
	{
		ing = new ingridient();
		ing->set_name("Свежие помидоры");
		ing->set_cost(45);
		return ing;
	}
};

class basil_factory : public ingridient_factory
{
public:
	ingridient* produce()
	{
		ing = new ingridient();
		ing->set_name("Базилик");
		ing->set_cost(20);
		return ing;
	}
};
