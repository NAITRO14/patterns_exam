#pragma once
#include "includes.h"

class pizza
{
	map<string, bool> structure;
	
public:
	void set_pair(string key, bool value)
	{
		structure.emplace(make_pair(key, value));
	}
    ~pizza() = default;

    void show()
    {
        for (auto it = structure.begin(); it != structure.end(); ++it)
        {
            cout << it->first << endl;
        }
    }

public:
	pizza() {}

	virtual void add_tomato_sauce() {};
	virtual void add_mozzarella_cheese() {};
	virtual void add_basil() {};
	virtual void add_olive_oil() {};
	virtual void add_pepperoni() {};
	virtual void add_pineapple() {};
	virtual void add_tomato() {};
	virtual void add_pomodoro_sauce() {};
	virtual void add_smoked_sausage() {};
};

class pepperoni : public pizza {
public:
    pepperoni() {}

    void add_mozzarella_cheese()
    {
        set_pair("Сыр моцарелла", true);
    }
    void add_pepperoni()
    {
        set_pair("Пепперони", true);
    }
    void add_tomato() 
    {
        set_pair("Свежие томаты", true);
    }
    void add_pomodoro_sauce()
    {
        set_pair("Соус помадоро", true);
    }
    void add_smoked_sausage()
    {
        set_pair("Копченная колбаса", true);
    }
};

class margarita : public pizza {
public:
    margarita() {}

    void add_tomato_sauce()
    { 
        set_pair("Томатный соус", true);
    }
    void add_mozzarella_cheese()
    { 
        set_pair("Сыр моцарелла", true);
    }
    void add_tomato()
    {
        set_pair("Свежие томаты", true);
    }
    void add_basil() 
    {
        set_pair("Базилик", true);
    }
    void add_olive_oil() 
    { 
        set_pair("Оливковое масло", true);
    }
};

