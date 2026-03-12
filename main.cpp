#include "decorator.h"
#include "pizza.h"
#include "includes.h"
#include "pizza_builder.h"

int main()
{
	setlocale(LC_ALL, "ru"); srand(time(NULL));

	/*pizza_builder b;
	director d;

	pizza* p1 = d.make_four_cheeses(&b);

	p1->show();
	cout << p1->get_cost() << endl;*/

	pizza_builder b;
	director d;

	pizza* p = new basil_decorator(new basil_decorator(d.make_pepperoni(&b)));

	p->show();
}