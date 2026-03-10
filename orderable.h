#pragma once
#include "includes.h"

class orderable
{
protected:
	float cost;
	string name;
public:
	virtual void show() = 0;

public:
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
	virtual map<string, bool>* get_ingridients() = 0;

	virtual void make_four_cheeses() {};
	virtual void make_margarita() {};
	virtual void make_pepperoni() {};


	//НЕ ДОБАВЛЯЕТ ENDL!!!
	friend ostream& operator<<(ostream& os, const orderable& ord){
		cout << ord.name;
		return os;
	}

	float get_cost() { return cost; }

	string get_name() { return name; }

};
