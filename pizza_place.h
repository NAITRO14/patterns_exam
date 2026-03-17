#pragma once
#include "pizza.h"
#include "user.h"
#include "order.h"

class pizza_place
{
	order ord;
	static map<int, string> ings;
public:
	void take_an_order(user& us);
	

private:
	void decorate_pizza(pizza* _p);
	void take_a_ready_variant();
	void take_a_combo();
	void see_the_order(user& us);
	void show_ord();

	bool payment(user&us, float _sum);
	void new_session();

	bool remove_position();
	void print_the_bill();

};

