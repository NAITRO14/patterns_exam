#include "includes.h"
#include "pizza_creator.h"
#include "pizza_place.h"
#include "user.h"

#include "decorator.h"

int main()
{
	setlocale(LC_ALL, "ru"); srand(time(NULL));

	pizza_creator cr;
	director d;

	pizza* p = new decorator(new pizza);
	p = new tomato_sause_ing(p);
	

	d.cook(p);

	p->show();
}