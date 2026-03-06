#pragma once
#include "pizza.h"

enum meal{four_cheeses_key, margarita_key, pepperoni_key, my_key};

class director
{
public:
	void construct(pizza* p) 
	{
		p->add_tomato_sauce();
		p->add_mozzarella_cheese();
		p->add_basil();
		p->add_olive_oil();
		p->add_pepperoni();
		p->add_pineapple();
		p->add_tomato();
		p->add_pomodoro_sauce();
		p->add_smoked_sausage();
	}
};

class pizza_creator
{
	pizza* p;
public:
	pizza* make_pizza(meal key)
	{
		p = nullptr;
		switch (key)
		{
		case(pepperoni_key):
		{
			p = new pepperoni();
		}break;
		case(margarita_key):
		{
			p = new margarita();
		}break;
		}

		director d;
		d.construct(p);
		
		return p;
	}

};

