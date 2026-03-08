#pragma once
#include "orderable.h"

class pizza : public orderable
{
	map<string, bool> structure;
	
public:
    pizza() {}
    ~pizza() = default;

	void set_pair(string key, bool value)
	{
		structure.emplace(make_pair(key, value));
	}
    
    void show()
    {
        for (auto it = structure.begin(); it != structure.end(); ++it)
        {
            cout << it->first << endl;
        }
    }

    map<string, bool>* get_ingridients()
    {
        return &structure;
    }

};

class pepperoni : public pizza
{
public:
    pepperoni() { name = "Пицца \"Пепперони\" "; cost = 750; }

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

class margarita : public pizza
{
public:
    margarita() { name = "Пицца \"Маргарита\" "; cost = 600; }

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

class four_cheeses : public pizza
{
public:
    four_cheeses() { name = "Пицца \"4 сыра\" "; cost = 400; }

    void add_mozzarella_cheese()
    {
        set_pair("Сыр моцарелла", true);
    }

    void add_gorgonzola_cheese()
    {
        set_pair("Сыр горгонзола", true);
    }

    void add_parmesan_cheese()
    {
        set_pair("Сыр пармизан", true);
    }

    void add_emmental_cheese()
    {
        set_pair("Сыр эмменталь", true);
    }
};


