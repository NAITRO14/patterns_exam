#pragma once
#include "pizza.h"
#include "pizza_creator.h"

class combo : public orderable
{
protected:
	list<orderable*> cmb;
	map<string, bool> ret;
public:
	virtual void make_pepperoni() {};
	virtual void make_margarita() {};
	virtual void make_four_cheeses() {};

	void show()
	{
		for (auto it : cmb) {
			auto p_ingr = it->get_ingridients();
			cout << "========== Пицца \"" << it << "\"==========" << endl;
			for (auto it2 = p_ingr->begin(); it2 != p_ingr->end(); ++it) {
				cout << it2->first << endl;
			}
		}
	}

	map<string, bool>* get_ingridients(){
		short ind = 1;
		for (auto it : cmb) {
			ret.emplace(make_pair(it->get_name() + "_" + to_string(ind), true));
			ind += 1;
		}
		
		return &ret;
	}

};

class twelve_cheeses : public combo
{
public:
	twelve_cheeses() { name = "Комбо \"12 сыров\""; cost = 1200; }
	void make_four_cheeses() {
		pizza_creator builder;
		for (short i = 0; i < 3; i++){
			cmb.push_back(new four_cheeses);
		}
		builder.cook(cmb);
	}
};
