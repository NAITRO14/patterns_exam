#pragma once
#include "includes.h"

class pizza
{
	map<string, bool> structure;
protected:
    float cost;
    string name;
public:
    void set_pair(string key, bool value)
    {
        structure.emplace(make_pair(key, value));
    }

    //НЕ ДОБАВЛЯЕТ ENDL!!!
    friend ostream& operator<<(ostream& os, const pizza& ord) {
        cout << ord.name;
        return os;
    }

    float get_cost() { return cost; }

    string get_name() { return name; }

public:
    pizza() {}
    ~pizza() = default;

    virtual void add_tomato_sauce() {};
    virtual void add_mozzarella_cheese() {};
    virtual void add_basil() {};
    virtual void add_olive_oil() {};
    virtual void add_pepperoni() {};
    virtual void add_pineapple() {};
    virtual void add_tomato() {};
    virtual void add_pomodoro_sauce() {};
    virtual void add_smoked_sausage() {};
    virtual void add_gorgonzola_cheese() {};
    virtual void add_parmesan_cheese() {};
    virtual void add_emmental_cheese() {};
    
    void show()
    {
        cout << "========== Заказ \"" << name << "\"==========" << endl;
        for (auto it = structure.begin(); it != structure.end(); ++it)
        {
            cout << it->first << endl;
        }
    }

    map<string, bool>* get_ingridients()
    {
        return &structure;
    }

    void add_dough()
    {
        set_pair("Тесто", 1);
    }

};

class pepperoni : public pizza
{
public:
    pepperoni() { name = "Пицца \"Пепперони\""; cost = 750; }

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
        set_pair("Копченая колбаса", true);
    }
};

class margarita : public pizza
{
public:
    margarita() { name = "Пицца \"Маргарита\""; cost = 600; }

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
    four_cheeses() { name = "Пицца \"4 сыра\""; cost = 400; }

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


