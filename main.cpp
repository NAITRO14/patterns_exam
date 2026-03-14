#include "decorator.h"
#include "pizza_builder.h"
#include "pizza_place.h"
#include "order.h"
list<string> pizza_place::ings = { "Маргарита", "Пепперони", "Томаты", "Томатный соус", "Базилик", "Пармезан", "Эмменталь", "Горгонзола"};

void main_menu();

int main()
{
	setlocale(LC_ALL, "ru"); srand(time(NULL));

	user us("petya");
	us.set_money(5000);

	pizza_place place;
	place.take_an_order(us);
	
}

void main_menu()
{

}
