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
		cout << "1|Выбрать пиццу из меню\n2|Собрать свою пиццу\n3|Выбрать сетт пицц\n4|Удалить позицию\n5|Увидеть заказ\n6|Подтвердить заказ" << endl;
		enter_num(mang, 1);	if (mang == 0) return;

		switch (mang)
		{
		case 1:
		{
			take_a_ready_variant();
		}break;
		case 4:
		{
			
		}break;
		case 5:
		{
			see_the_order();
		}break;
		case 6:
		{
			float final_sum = 0;
			for (auto it : order) {
				final_sum += it->get_cost();
			}

			try {
				if (!(payment(us, final_sum))) throw 1;
			}
			catch (int err) {
				short toRep = 0;
				while (true) {
					system("cls");
					cout << "Желаете повторить?" << endl;
					cout << "1|Да\n2|Нет" << endl;
					enter_num(toRep, 1);
					
					if (toRep > 0 and toRep < 3)break;
				}
				
				if (toRep == 1) { break; }
				else if (toRep == 2) { return; }
			}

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

	if (order.empty())
	{
		color(YELLOW);
		cout << "Вы еще ничего не заказали :(" << endl; color(WHITE);
	}
	else
	{
		short ind = 1;
		for (auto it : order)
		{
			cout << ind << "|" << *it << endl;
			ind += 1;
		}
	}	
	system("pause");
}

bool pizza_place::payment(user&us, float _sum)
{
	try {
		if (!(us.pay(_sum))) {
			throw "Недостаточно средств!";
		}
	}
	catch (const char* noMoney) {
		system("cls");
		color(RED);
		cout << noMoney << endl; color(WHITE);
		system("pause");
		return false;
	}
	return true;
	
}
