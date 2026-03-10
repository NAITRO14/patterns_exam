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
	void take_a_combo();
	void see_the_order(user& us);

	bool payment(user&us, float _sum);
	void new_session();
};

