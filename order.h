#pragma once
#include "pizza.h"


//состояния
class price_state{
public:
	virtual float get_cost(float sum) = 0;

	virtual string get_state() = 0;
};

class NoDiscount : public price_state{
public:
	float get_cost(float sum)
	{
		return sum;
	}
	string get_state()
	{
		return "Скидок нет";
	}
};

class Discount10 : public price_state{
public:
	float get_cost(float sum)
	{
		return sum * 0.9f;
	}
	string get_state()
	{
		return "Активирована скидка 10%";
	}
};

class Discount25 : public price_state
{
public:
	float get_cost(float sum)
	{
		return sum * 0.75f;
	}
	string get_state()
	{
		return "Активирована скидка 25%";
	}
};

//фабрика состояний
class state_fabric{
public:
	static price_state* get_state(int size)
	{
		if (size >= 6) { return new Discount25; }
		else if (size >= 3) { return new Discount10; }
		return new NoDiscount;
	}
};
//==========

class order
{
	map<string, pair<menu_position*, int>> ord;
	price_state* state;
private:
	void change_state()
	{
		int size = 0;
		for (auto it = ord.begin(); it != ord.end(); ++it)
		{
			size += it->second.second;
		}

		state = state_fabric::get_state(size);
	}
public:
	order() { state = state_fabric::get_state(0); }
	void add(menu_position* pos)
	{
		auto it = ord.find(pos->get_name());
		if (it != ord.end())
		{
			it->second.second++;
		}
		else
		{
			ord[pos->get_name()] = make_pair(pos, 1);
		}
		

		change_state();
	}

	void remove_pos(map<string, pair<menu_position*, int>>::iterator& it)
	{
		if (it->second.second > 1)
		{
			it->second.second--;
		}
		else
		{
			ord.erase(it);
		}
		change_state();
	}

	void show_position(map<string, pair<menu_position*, int>>::iterator& it)
	{
		auto mp = it->second.first->get_ingridients();
		for (auto ing_it = mp.begin(); ing_it != mp.end(); ++ing_it)
		{
			cout << ing_it->first.get_name() << "\tx" << ing_it->second << endl;
		}
	}

	float get_cost() const
	{
		float res = 0;
		for (auto& x : ord) 
		{
			res += x.second.first->get_cost() * x.second.second;
		}

		return state->get_cost(res);
	}

	bool is_empty()
	{
		return ord.empty();
	}

	map<string, pair<menu_position*, int>>& get_order()
	{
		return ord;
	}

	string get_discount()
	{
		return state->get_state();
	}


};
