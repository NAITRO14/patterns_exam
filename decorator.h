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
		if (!p) {
			name = "Своя пицца";
			return;
		}

		string base_name = p->get_name();
		if (base_name.empty()) {
			name = "Своя пицца";
		}
		else if (base_name.find(" + добавки") == string::npos and base_name.find("Своя пицца") == string::npos) {
			name = base_name + " + добавки";
		}
		else {
			name = base_name;
		}
	}

	pizza* get_prev() const override
	{
		return p;
	}
	
	decorator() : p(nullptr) {}
	~decorator() override {
		delete p;
	}

	map<ingridient, int> get_ingridients() const override
	{
		auto res = p->get_ingridients();
		for (const auto &x : new_ings)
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

	void add_ingridient(const ingridient& ing, int count = 1) {
		new_ings[ing] += count;
	}

	float get_cost() const override
	{
		float base = p->get_cost();
		float extra = 0;

		for (const auto& ing : new_ings) 
		{
			extra += ing.first.get_cost() * ing.second;
		}
		return base + extra;
	}

	string get_name() const override { return name; }
};

class mozzarella_decorator : public decorator
{
public:
	mozzarella_decorator(pizza* _p) : decorator(_p)
	{
		mozzarella_factory f;
		ingridient* ing = f.produce();
		cost = ing->get_cost() + p->get_cost();
		add_ingridient(*ing);
		delete ing;
	}
};

class parmesan_decorator : public decorator {
public:
	parmesan_decorator(pizza* _p) : decorator(_p) {
		parmesan_factory f;
		ingridient* ing = f.produce();
		cost = ing->get_cost() + p->get_cost();
		add_ingridient(*ing);
		delete ing;
	}
};

class gorgonzola_decorator : public decorator {
public:
	gorgonzola_decorator(pizza* _p) : decorator(_p) {
		gorgonzola_factory f;
		ingridient* ing = f.produce();
		cost = ing->get_cost() + p->get_cost();
		add_ingridient(*ing);
		delete ing;
	}
};

class emmental_decorator : public decorator {
public:
	emmental_decorator(pizza* _p) : decorator(_p) {
		emmental_factory f;
		ingridient* ing = f.produce();
		cost = ing->get_cost() + p->get_cost();
		add_ingridient(*ing);
		delete ing;
	}
};

class pepperoni_decorator : public decorator {
public:
	pepperoni_decorator(pizza* _p) : decorator(_p) {
		pepperoni_factory f;
		ingridient* ing = f.produce();
		cost = ing->get_cost() + p->get_cost();
		add_ingridient(*ing);
		delete ing;
	}
};

class tomato_sauce_decorator : public decorator {
public:
	tomato_sauce_decorator(pizza* _p) : decorator(_p) {
		tomato_sauce_factory f;
		ingridient* ing = f.produce();
		cost = ing->get_cost() + p->get_cost();
		add_ingridient(*ing);
		delete ing;
	}
};

class tomatoes_decorator : public decorator {
public:
	tomatoes_decorator(pizza* _p) : decorator(_p) {
		tomatoes_factory f;
		ingridient* ing = f.produce();
		cost = ing->get_cost() + p->get_cost();
		add_ingridient(*ing);
		delete ing;
	}
};

class basil_decorator : public decorator {
public:
	basil_decorator(pizza* _p) : decorator(_p) {
		basil_factory f;
		ingridient* ing = f.produce();
		cost = ing->get_cost() + p->get_cost();
		add_ingridient(*ing);
		delete ing;
	}
};