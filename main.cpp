#include "includes.h"
#include "pizza_creator.h"
#include <vector>


int main()
{
	setlocale(LC_ALL, "ru");

	pizza_creator builder;
	pizza* p = builder.make_pizza(margarita_key);

	p->show();
}