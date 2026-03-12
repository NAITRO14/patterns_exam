#pragma once
#include "pizza.h"

enum meal{four_cheeses_key, margarita_key, pepperoni_key, my_key};

class director
{
public:
	void cook(pizza* it)
	{
		it->add_dough();
		it->add_tomato_sauce();
		it->add_mozzarella_cheese();
		it->add_basil();
		it->add_olive_oil();
		it->add_pepperoni();
		it->add_pineapple();
		it->add_tomato();
		it->add_pomodoro_sauce();
		it->add_smoked_sausage();
		it->add_gorgonzola_cheese();
		it->add_parmesan_cheese();
		it->add_emmental_cheese();
	}
};

class pizza_creator
{
public:
	void organize(list<pizza*>ord)
	{
		director builder;
		for (auto x : ord)
		{
			builder.cook(x);
		}
	}
};

