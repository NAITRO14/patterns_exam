#pragma once
#include "pizza.h"

//билдер(содержит все добавления)
class pizza_builder
{
	pizza* p;
public:
	void set_pizza_ptr(pizza* _p) { p = _p; }
	pizza* get_pizza() { return p; }

public:
	void add_dough()
	{
		dough_factory f;
		ingridient* ing = f.produce();
		p->add(*ing);
		p->set_cost(p->get_cost() + ing->get_cost());
	}

	void add_mozzarella()
	{
		mozzarella_factory f;
		ingridient* ing = f.produce();
		p->add(*ing);
		p->set_cost(p->get_cost() + ing->get_cost());
	}

	void add_parmesan()
	{
		parmesan_factory f;
		ingridient* ing = f.produce();
		p->add(*ing);
		p->set_cost(p->get_cost() + ing->get_cost());
	}

	void add_emmental()
	{
		emmental_factory f;
		ingridient* ing = f.produce();
		p->add(*ing);
		p->set_cost(p->get_cost() + ing->get_cost());
	}

	void add_gorgonzola()
	{
		gorgonzola_factory f;
		ingridient* ing = f.produce();
		p->add(*ing);
		p->set_cost(p->get_cost() + ing->get_cost());
	}

	void add_pepperoni()
	{
		pepperoni_factory f;
		ingridient* ing = f.produce();
		p->add(*ing);
		p->set_cost(p->get_cost() + ing->get_cost());
	}

	void add_tomato_sauce()
	{
		tomato_sauce_factory f;
		ingridient* ing = f.produce();
		p->add(*ing);
		p->set_cost(p->get_cost() + ing->get_cost());
	}

	void add_tomatoes()
	{
		tomatoes_factory f;
		ingridient* ing = f.produce();
		p->add(*ing);
		p->set_cost(p->get_cost() + ing->get_cost());
	}

	void add_basil()
	{
		basil_factory f;
		ingridient* ing = f.produce();
		p->add(*ing);
		p->set_cost(p->get_cost() + ing->get_cost());
	}
};

//директор(создает предустановки пицц)
class director
{
public:
	pizza* make_base(pizza_builder* builder)
	{
		builder->set_pizza_ptr(new pizza);

		builder->add_dough();
		return builder->get_pizza();
	}

	pizza* make_four_cheeses(pizza_builder* builder)
	{
		make_base(builder);
		builder->get_pizza()->set_name("Пицца \"4 сыра\"");

		builder->add_mozzarella();
		builder->add_parmesan();
		builder->add_gorgonzola();
		builder->add_emmental();

		return builder->get_pizza();
	}

	pizza* make_pepperoni(pizza_builder* builder)
	{
		make_base(builder);
		builder->get_pizza()->set_name("Пицца \"Пепперони\"");

		builder->add_pepperoni();
		builder->add_mozzarella();
		builder->add_tomato_sauce();

		return builder->get_pizza();
	}

	pizza* make_margarita(pizza_builder* builder)
	{
		make_base(builder);
		builder->get_pizza()->set_name("Пицца \"Маргарита\"");

		builder->add_mozzarella();
		builder->add_tomato_sauce();
		builder->add_tomatoes();
		builder->add_basil();

		return builder->get_pizza();
	}
};



