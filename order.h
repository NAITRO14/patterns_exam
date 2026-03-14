#pragma once
#include "pizza.h"


//состояния
class price_state{
public:
	virtual float get_cost(float sum) = 0;
};

class NoDiscount : public price_state{
public:
	float get_cost(float sum)
	{
		return sum;
	}
};

class Discount10 : public price_state{
public:
	float get_cost(float sum)
	{
		return sum * 0.9f;
	}
};

class Discount25 : public price_state
{
public:
	float get_cost(float sum)
	{
		return sum * 0.75f;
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
		state = state_fabric::get_state(ord.size());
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

	float get_cost()
	{
		float res = 0;
		for (auto& x : ord) 
		{
			res += x.first.get_cost();
		}

		return state->get_cost(res);
	}


};
