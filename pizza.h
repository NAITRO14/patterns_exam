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
        cout << "добавляем марцарелла. . ." << endl;
    }
    void add_pepperoni()
    {
        set_pair("Пепперони", true);
        cout << "добавляем пепперони. . ." << endl;
    }
    void add_tomato() 
    {
        set_pair("Свежие томаты", true);
        cout << "добавляем свежие томаты. . ." << endl;

    }
    void add_pomodoro_sauce()
    {
        set_pair("Соус помадоро", true);
        cout << "добавляем соус помадоро. . ." << endl;
    }
    void add_smoked_sausage()
    {
        set_pair("Копченная колбаса", true);
        cout << "добавляем капченную колбасу. . ." << endl;
    }
};

class margarita : public pizza 
{
public:
    margarita() { name = "Пицца \"Маргарита\" "; cost = 600; }

    void add_tomato_sauce()
    { 
        set_pair("Томатный соус", true);
        cout << "добавляем томатный соус. . ." << endl;
    }
    void add_mozzarella_cheese()
    { 
        set_pair("Сыр моцарелла", true);
        cout << "добавляем сыр моцарелла. . ." << endl;
    }
    void add_tomato()
    {
        set_pair("Свежие томаты", true);
        cout << "добавляем свежие томаты. . ." << endl;
    }
    void add_basil() 
    {
        set_pair("Базилик", true);
        cout << "добавляем базилик. . ." << endl;
    }
    void add_olive_oil() 
    { 
        set_pair("Оливковое масло", true);
        cout << "добавляем оливковое масло. . ." << endl;
    }
};

class four_cheeses : public pizza
{
public:
    four_cheeses() { name = "Пицца \"4 сыра\" "; cost = 400; }

    void add_mozzarella_cheese()
    {
        set_pair("Сыр моцарелла", true);
        cout << "добавляем сыр моцарелла..." << endl;
    }

    void add_gorgonzola_cheese()
    {
        set_pair("Сыр горгонзола", true);
        cout << "добавляем сыр горгонзола..." << endl;
    }

    void add_parmesan_cheese()
    {
        set_pair("Сыр пармизан", true);
        cout << "добавляем сыр пармизан..." << endl;
    }

    void add_emmental_cheese()
    {
        set_pair("Сыр эмменталь", true);
        cout << "добавляем сыр эмменталь..." << endl;
    }


};


