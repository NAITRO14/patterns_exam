#include "includes.h"
#include "pizza_creator.h"

int main()
{
	setlocale(LC_ALL, "ru");
	pizza_creator builder;
	pizza* p = builder.make_pizza(pepperoni_key);

	p->show();

}