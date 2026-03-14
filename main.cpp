#include "decorator.h"
#include "pizza.h"
#include "includes.h"
#include "pizza_builder.h"

int main()
{
	setlocale(LC_ALL, "ru"); srand(time(NULL));

	pizza_builder builder;
	director dir;

	pizza* p = dir.make_margarita(&builder);
	p = new pepperoni_decorator(new decorator(p));

	pizza* p2 = dir.make_four_cheeses(&builder);

	combo* c = new combo;
	c->add(p);
	c->add(p2);

	c->show();
	cout << c->get_cost() << endl;
	
}