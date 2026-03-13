#include "decorator.h"
#include "pizza.h"
#include "includes.h"
#include "pizza_builder.h"

int main()
{
	setlocale(LC_ALL, "ru"); srand(time(NULL));

	pizza_builder b;
	director d;

	pizza* p = new decorator(d.make_margarita(&b));
	p = new basil_decorator(new pepperoni_decorator(new tomatoes_decorator(new basil_decorator(new pepperoni_decorator(p)))));

	p->show();
}