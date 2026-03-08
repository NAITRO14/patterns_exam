#pragma once
#include "pizza.h"
#include "user.h"

class pizza_place
{
	list <orderable*> order;
public:
	void take_an_order(user& us);

private:
	void take_a_ready_variant();
	void see_the_order();

	bool payment(user&us, float _sum);
};

