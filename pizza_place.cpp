#include "pizza_place.h"
#include "pizza_creator.h"
#include "combo.h"

void pizza_place::take_an_order(user& us)
{
	short mang = -1;
	while (true)
	{
		system("cls");
		cout << "========= Меню заказа =========" << endl;
		cout << "Выберете действие:" << endl;
		cout << "1|Выбрать пиццу из меню\n2|Собрать свою пиццу\n3|Выбрать сетт пицц\n4|Увидеть заказ" << endl;
		enter_num(mang, 1);	if (mang == 0) return;

		switch (mang)
		{
		case 1:
		{
			take_a_ready_variant();
		}break;
		case 3:
		{
			take_a_combo();
		}break;
		case 4:
		{
			/*pizza_creator kitchen;
			kitchen.cook(order);*/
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
		cout << "0 - выйти" << endl;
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

void pizza_place::take_a_combo()
{
	short mang = -1;
	while (true)
	{
		system("cls");
		cout << "========= Меню заказа =========" << endl;
		cout << "Выберете кобмо:" << endl;
		cout << "1|12 сыров\n2|Много мяса\n3|Угоди всем" << endl;
		cout << "0 - выйти" << endl;
		enter_num(mang, 1); if (mang == 0) return;

		switch (mang)
		{
		case 1:
		{
			order.push_back(new twelve_cheeses);
		}break;
		case 2:
		{

		}break;
		case 3:
		{

		}break;
		}
	}
}

void pizza_place::see_the_order(user& us)
{
	while (true)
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

		short mang = -1;
		cout << "=============================" << endl;
		cout << "Выберете действие: " << endl;
		cout << "1|Подтвредить заказ\n2|Удалить позицию\n3|В меню" << endl;
		enter_num(mang, 1);

		switch (mang)
		{
		case 1:
		{
			system("cls");
			if (order.empty()) {
				color(YELLOW);
				cout << "Заказ пуст, отмена оплаты"; Sleep(500); cout << "."; Sleep(400); cout << "."; Sleep(400); cout << "."; Sleep(400); color(WHITE);
				return;
			}
	
			cout << "Ожидание оплаты"; Sleep(400); cout << "."; Sleep(500); cout << "."; Sleep(500); cout << ".";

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
				else if (toRep == 2) { new_session(); return; }
			}

			system("cls"); color(GREEN);
			cout << "Оплачено!" << endl; color(WHITE); Sleep(300);

			pizza_creator kitchen;
			kitchen.cook(order);

			new_session();
			return;
		}break;
		case 2:
		{
			system("cls");
			if (order.empty()) {
				color(YELLOW);
				cout << "Заказ пуст"; Sleep(500); cout << "."; Sleep(400); cout << "."; Sleep(400); cout << "."; Sleep(400); color(WHITE);
				return;
			}
			short ind = -1;
			while (true)
			{
				system("cls");
				cout << "Укажите индекс удаляемой позиции" << endl;
				enter_num(ind, 1);

				if (ind > 0 and ind <= order.size())break;
			}
			
			short cnt = 0;
			for (auto it = order.begin(); it != order.end(); ++ it) {
				if (cnt == ind - 1) {
					order.erase(it);
					break;
				}
				cnt += 1;
			}

			system("cls"); color(GREEN);
			cout << "Удалено!" << endl; Sleep(300); color(WHITE);

		}break;
		case 3:
		{
			return;
		}break;
		}
	}
	
}

void pizza_place::new_session()
{
	short t = 5;
	while (t > 0) {
		system("cls");
		cout << "Спасибо, что выбрали нас!" << endl;
		cout << "Аппарат будет готов к заказу через " << t << " сек" << endl;
		Sleep(1000);
		t -= 1;
	}
	
	order.clear();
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
		Sleep(1000);
		return false;
	}
	return true;
	
}
