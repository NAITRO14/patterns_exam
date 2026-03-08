#include "pizza_place.h"
#include "pizza_creator.h"

void pizza_place::take_an_order(user& us)
{
	short mang = -1;
	while (true)
	{
		system("cls");
		cout << "========= Меню заказа =========" << endl;
		cout << "Выберете действие:" << endl;
		cout << "1|Выбрать пиццу из меню\n2|Собрать свою пиццу\n3|Выбрать сетт пицц\n4|Увидеть заказ\n5|Подтвердить заказ" << endl;
		enter_num(mang, 1);		if (mang == 0) return;

		switch (mang)
		{
		case 1:
		{
			take_a_ready_variant();
		}break;
		case 4:
		{
			see_the_order();
		}break;
		case 5:
		{
			pizza_creator kitchen;
			kitchen.cook(order);
		}break;
		}
	}

	
}

void pizza_place::take_a_ready_variant()
{
	short mang = -1;
	while (true)
	{
		system("cls");
		cout << "========= Меню заказа =========" << endl;
		cout << "Выберете пиццу:" << endl;
		cout << "1|Пепперони\n2|Маргарита\n3|4 сыра" << endl;
		enter_num(mang, 1); if (mang == 0) return;

		switch (mang)
		{
		case 1:
		{
			order.push_back(new pepperoni);
		}break;
		case 2:
		{
			order.push_back(new margarita);
		}break;
		case 3:
		{
			order.push_back(new four_cheeses);
		}break;
		}
	}
}

void pizza_place::see_the_order()
{
	system("cls");
	cout << "========= Ваш заказ =========" << endl;
	for (auto it : order)
	{
		cout << *it << endl;
	}
	system("pause");
}
