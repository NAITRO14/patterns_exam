#include "includes.h"
#include "pizza_creator.h"
#include "pizza_place.h"
#include "user.h"

int main()
{
	setlocale(LC_ALL, "ru"); srand(time(NULL));

	user u1("u1");
	u1.set_money(5000);
	
	pizza_place place;

	place.take_an_order(u1);
}