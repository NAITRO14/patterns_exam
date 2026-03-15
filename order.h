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
	map<menu_position, int> ord;
	price_state* state;
private:
	void change_state()
	{
		int size = 0;
		for (auto it = ord.begin(); it != ord.end(); ++it)
		{
			size += it->second;
		}

		state = state_fabric::get_state(size);
	}
public:
	order() { state = state_fabric::get_state(0); }
	void add(menu_position* pos)
	{
		auto it = ord.find(*pos);
		if (it != ord.end())
		{
			it->second++;
		}
		else
		{
			ord[*pos] = 1;
		}
		

		change_state();
	}

	void remove_pos(map<menu_position, int>::iterator& it)
	{
		if (it->second > 1)
		{
			it->second--;
		}
		else
		{
			ord.erase(it);
		}
		change_state();
	}

	float get_cost() const
	{
		float res = 0;
		for (auto& x : ord) 
		{
			res += x.first.get_cost() * x.second;
		}

		return state->get_cost(res);
	}

	bool is_empty()
	{
		return ord.empty();
	}

	map<menu_position, int>& get_order()
	{
		return ord;
	}

	string get_discount()
	{
		return state->get_state();
	}


};
