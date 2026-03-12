#pragma once
#include "pizza.h"

class decorator : public pizza
{
protected:
	pizza* p;
public:
	decorator(pizza* _pizza) { p = _pizza; name = "Своя пицца"; }
	decorator() { p = nullptr; name = "Своя пицца"; }
};

class tomato_sause_ing : public decorator
{
public:
	tomato_sause_ing(pizza* _pizza) : decorator(_pizza) {cost += 50; }
	void add_tomato_sauce()
	{
		set_pair("Томатный соус", 1);
	}
};

class mozzarella_cheese_ing : public decorator
{
public:
	mozzarella_cheese_ing(pizza* _pizza) : decorator(_pizza) { cost += 100; }
	void add_mozzarella_cheese()
	{
		set_pair("Сыр моцарелла", 1);
	}
};

class basil_ing : public decorator
{
public:
	basil_ing(pizza* _pizza) { p = _pizza; cost += 70; }
	void add_basil()
	{
		set_pair("Базилик", 1);
	}
};

class olive_oil_ing : public decorator
{
public:
	olive_oil_ing(pizza* _pizza) { p = _pizza; cost += 75; }
	void add_olive_oil()
	{
		set_pair("Оливковое масло", 1);
	}
};

class pepperoni_ing : public decorator
{
public:
	pepperoni_ing(pizza* _pizza) { p = _pizza; cost += 150; }
	void add_pepperoni()
	{
		set_pair("Пепперони", 1);
	}
};

class pineapple_ing : public decorator
{
public:
	pineapple_ing(pizza* _pizza) { p = _pizza; cost += 120; }
	void add_pineapple()
	{
		set_pair("Ананас", 1);
	}
};

class tomato_ing : public decorator
{
public:
	tomato_ing(pizza* _pizza) { p = _pizza; cost += 60; }
	void add_tomato()
	{
		set_pair("Свежие томаты", 1);
	}
};

class pomodoro_sauce_ing : public decorator
{
public:
	pomodoro_sauce_ing(pizza* _pizza) { p = _pizza; cost += 30; }
	void add_pomodoro_sauce()
	{
		set_pair("Соус помадоро", 1);
	}
};

class smoked_sausage_ing : public decorator
{
public:
	smoked_sausage_ing(pizza* _pizza) { p = _pizza; cost += 150; }
	void add_smoked_sausage()
	{
		set_pair("Копченая колбаса", 1);
	}
};

class gorgonzola_cheese_ing : public decorator
{
public:
	gorgonzola_cheese_ing(pizza* _pizza) { p = _pizza; cost += 70; }
	void add_gorgonzola_cheese()
	{
		set_pair("Сыр горгозола", 1);
	}
};

class parmesan_cheese_ing : public decorator
{
public:
	parmesan_cheese_ing(pizza* _pizza) { p = _pizza; cost += 70; }
	void add_parmesan_cheese()
	{
		set_pair("Сыр пармезан", 1);
	}
};

class emmental_cheese_ing : public decorator
{
public:
	emmental_cheese_ing(pizza* _pizza) { p = _pizza; cost += 70; }
	void add_emmental_cheese()
	{
		set_pair("Сыр эмменталь", 1);
	}
};