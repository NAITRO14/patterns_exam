#pragma once
#include "pizza.h"
#include "ingridient.h"

class decorator : public pizza
{
protected:
	pizza* p;
	map<ingridient, int> new_ings;
public:
	decorator(pizza* _p) : p(_p) 
	{
		if (p->get_name().empty())
		{
			p->set_name("Своя пицца");
			return;
		}
		p->set_name(p->get_name() + " + добавки");
	}
	decorator() : p(nullptr) {}

	map<ingridient, int> get_ingridients() override
	{
		auto res = p->get_ingridients();
		for (auto &x : new_ings)
		{
			auto it = res.find(x.first);
			if (it != res.end())
			{
				it->second++;
			}
			else
			{
				res[x.first] = 1;
			}
		}
		return res;
	}

	float get_cost() override
	{
		return p->get_cost();
	}

	string get_name() override { return p->get_name(); }
};

class mozzarella_decorator : public decorator
{
public:
	mozzarella_decorator(pizza* _p)
	{
		p = _p;
		mozzarella_factory f;
		ingridient* ing = f.produce();
		cost = ing->get_cost();
		new_ings[*ing] = 1;
	}

	float get_cost() override
	{
		return p->get_cost() + cost;
	}
};

class parmesan_decorator : public decorator
{
public:
	parmesan_decorator(pizza* _p)
	{
		p = _p;
		parmesan_factory f;
		ingridient* ing = f.produce();
		cost = ing->get_cost();
		new_ings[*ing] = 1;
	}
	float get_cost() override
	{
		return p->get_cost() + cost;
	}
};

class gorgonzola_decorator : public decorator
{
public:
	gorgonzola_decorator(pizza* _p)
	{
		p = _p;
		gorgonzola_factory f;
		ingridient* ing = f.produce();
		cost = ing->get_cost();
		new_ings[*ing] = 1;
	}
	float get_cost() override
	{
		return p->get_cost() + cost;
	}
};

class emmental_decorator : public decorator
{
public:
	emmental_decorator(pizza* _p)
	{
		p = _p;
		emmental_factory f;
		ingridient* ing = f.produce();
		cost = ing->get_cost();
		new_ings[*ing] = 1;
	}
	float get_cost() override
	{
		return p->get_cost() + cost;
	}
};

class pepperoni_decorator : public decorator
{
public:
	pepperoni_decorator(pizza* _p)
	{
		p = _p;
		pepperoni_factory f;
		ingridient* ing = f.produce();
		cost = ing->get_cost();
		new_ings[*ing] = 1;
	}
	float get_cost() override
	{
		return p->get_cost() + cost;
	}
};

class tomato_sauce_decorator : public decorator
{
public:
	tomato_sauce_decorator(pizza* _p)
	{
		p = _p;
		tomato_sauce_factory f;
		ingridient* ing = f.produce();
		cost = ing->get_cost();
		new_ings[*ing] = 1;
	}
	float get_cost() override
	{
		return p->get_cost() + cost;
	}
};

class tomatoes_decorator : public decorator
{
public:
	tomatoes_decorator(pizza* _p)
	{
		p = _p;
		tomatoes_factory f;
		ingridient* ing = f.produce();
		cost = ing->get_cost();
		new_ings[*ing] = 1;
	}
	float get_cost() override
	{
		return p->get_cost() + cost;
	}
};

class basil_decorator : public decorator
{
public:
	basil_decorator(pizza* _p)
	{
		p = _p;
		basil_factory f;
		ingridient* ing = f.produce();
		cost = p->get_cost() + ing->get_cost();
		new_ings[*ing] = 1;
	}
	float get_cost() override
	{
		return p->get_cost() + cost;
	}
};