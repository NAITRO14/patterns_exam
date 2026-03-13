#include "decorator.h"
#include "pizza.h"
#include "includes.h"
#include "pizza_builder.h"

int main()
{
	setlocale(LC_ALL, "ru"); srand(time(NULL));

	pizza_builder b;
	director d;

	combo* c1 = new combo("Угоди всем!");
	c1->add(d.make_four_cheeses(&b));
	c1->add(d.make_margarita(&b));
	c1->add(d.make_pepperoni(&b));

	c1->show();
	c1->show_ingridients();
}