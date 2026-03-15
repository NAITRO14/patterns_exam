#include "decorator.h"
#include "pizza_builder.h"
#include "pizza_place.h"
#include "order.h"
map<int, string> pizza_place::ings = {
    {1, "Моцарела"},
    {2, "Пепперони"},
    {3, "Томаты"},
    {4, "Томатный соус"},
    {5, "Базилик"},
    {6, "Пармезан"},
    {7, "Эмменталь"},
    {8, "Горгонзола"}
};

int main()
{
	setlocale(LC_ALL, "ru"); srand(time(NULL));

	user us("petya");
	us.set_money(5000);

	pizza_place place;
	place.take_an_order(us);
	
}