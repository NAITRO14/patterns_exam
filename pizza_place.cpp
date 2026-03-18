#include "pizza_place.h"
#include "pizza_builder.h"
#include "decorator.h"

void pizza_place::take_an_order(user& us)
{
	short mang = -1;
	while (true)
	{
		system("cls");
		cout << "========= Меню заказа =========" << endl;
		cout << "Выберете действие:" << endl;
		cout << "1|Выбрать пиццу из меню\n2|Собрать свою пиццу\n3|Выбрать сетт пицц\n4|Увидеть заказ" << endl;
		cout << "===============================" << endl;
		enter_num(mang, 1);	if (mang == 0) return;

		switch (mang)
		{
		case 1:
		{
			take_a_ready_variant();
		}break;
		case 2:
		{
			pizza_builder builder;
			director dir;

			pizza* p = new decorator(dir.make_base(&builder));
			decorate_pizza(p);

			system("cls"); color(GREEN);
			cout << "Добавлено!" << endl; color(WHITE); Sleep(300);
		}break;
		case 3:
		{
			take_a_combo();
		}break;
		case 4:
		{
			see_the_order(us);
		}break;
		}
	}

	
}

void pizza_place::decorate_pizza(pizza* _p)
{
	while (true)
	{
		system("cls");
		cout << "Выбирете, что вы хотите добавить" << endl; color(MAGENTA);
		cout << "0 - подтвердить выбор, 100 - отмена, 101 - отменить последний ингридиент" << endl; color(WHITE);
		cout << "==============================" << endl;
		short mang = -1;
		for (const auto& x : ings)
		{
			cout << x.first << "|" << x.second << endl;
		}
		cout << "==============================" << endl;
		_p->show();
		cout << "==============================" << endl;

		enter_num(mang, 1);
		try {
			if (!(mang >= 0 and mang <= ings.size() or mang == 100 or mang == 101)) throw false;

			switch (mang)
			{
			case 1:
			{
				_p = new mozzarella_decorator(_p);
			}break;
			case 2:
			{
				_p = new pepperoni_decorator(_p);
			}break;
			case 3:
			{
				_p = new tomatoes_decorator(_p);
			}break;
			case 4:
			{
				_p = new tomato_sauce_decorator(_p);
			}break;
			case 5:
			{
				_p = new basil_decorator(_p);
			}break;
			case 6:
			{
				_p = new parmesan_decorator(_p);
			}break;
			case 7:
			{
				_p = new emmental_decorator(_p);
			}break;
			case 8:
			{
				_p = new gorgonzola_decorator(_p);
			}break;
			case 0:
			{
				ord.add(_p);
				system("cls"); color(GREEN);
				cout << "Добавлено!" << endl; color(WHITE); Sleep(300);
				return;
			}break;
			case 100:
			{
				//delete _p;
				return;
			}break;
			case 101:
			{
				if (_p->get_prev() != nullptr and !_p->get_prev()->get_name().empty())
				{
					_p = _p->get_prev();
				}	
			}break;
			}
		}
		catch (bool err)
		{
			color(YELLOW);
			cout << "Пожалуйста, выберете пункт из меню" << endl; Sleep(1500); color(WHITE);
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

		cout << "===============================" << endl; color(MAGENTA);
		cout << "0 - выйти" << endl; color(WHITE);
		cout << "===============================" << endl;
		enter_num(mang, 1); if (mang == 0) return;
		pizza* p = nullptr;

		pizza_builder b;
		director d;

		switch (mang)
		{
		case 1:
		{
			p = d.make_pepperoni(&b);
		}break;
		case 2:
		{
			p = d.make_margarita(&b);
		}break;
		case 3:
		{
			p = d.make_four_cheeses(&b);
		}break;
		}

		try{
			while (true)
			{
				if (p == nullptr) throw false;
				system("cls"); short choose = -1;
				cout << "Желаете какие-нибудь добавки к пицце?" << endl;
				cout << "1|Да\n2|Нет" << endl;
				enter_num(choose, 1);

				switch (choose)
				{
				case 1:
				{
					decorate_pizza(p);
				}break;
				case 2:
				{
					ord.add(p);
					system("cls"); color(GREEN);
					cout << "Добавлено!" << endl; color(WHITE); Sleep(300);
					return; // выйти после добавления
				}break;
				default:
				{
					return;
				}break;
				}
			}	
		}
		catch (bool err)
		{
			color(YELLOW);
			cout << "Пожалуйста, выберете пункт из меню" << endl; Sleep(1500); color(WHITE);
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
		cout << "1|12 сыров(3 пиццы \"4 сыра\")\n2|Много мяса(3 пиццы \"Пепперони\")\n3|Угоди всем(3 разных вида пицц)" << endl;
		cout << "===============================" << endl; color(MAGENTA);
		cout << "0 - выйти" << endl; color(WHITE);
		cout << "===============================" << endl;
		enter_num(mang, 1); if (mang == 0) return;

		pizza_builder builder;
		director dir;
		combo* cmb = new combo;

		switch (mang)
		{
		case 1:
		{	
			cmb->set_name("Комбо \"12 сыров\"");
			cmb->add(dir.make_four_cheeses(&builder));
			cmb->add(dir.make_four_cheeses(&builder));
			cmb->add(dir.make_four_cheeses(&builder));
		}break;
		case 2:
		{
			cmb->set_name("Комбо \"Много мяса\"");
			cmb->add(dir.make_pepperoni(&builder));
			cmb->add(dir.make_pepperoni(&builder));
			cmb->add(dir.make_pepperoni(&builder));
		}break;
		case 3:
		{
			cmb->set_name("Комбо \"Угоди всем\"");
			cmb->add(dir.make_four_cheeses(&builder));
			cmb->add(dir.make_pepperoni(&builder));
			cmb->add(dir.make_margarita(&builder));
		}break;
		}

		try {
			if (cmb->is_empty()) throw false;
			ord.add(cmb);
			system("cls"); color(GREEN);
			cout << "Добавлено!" << endl; color(WHITE); Sleep(300);
			return;
		}
		catch (bool)
		{
			system("cls"); color(YELLOW);
			cout << "Введите корректный номер позиции!" << endl; color(WHITE); Sleep(1500);
		}
		
	}
}

void pizza_place::see_the_order(user& us)
{
	while (true)
	{
		system("cls");
		cout << "========= Ваш заказ =========" << endl;
		if (ord.is_empty())
		{
			color(YELLOW);
			cout << "Вы еще ничего не заказали :(" << endl; color(WHITE);
		}
		else
		{
			short ind = 1;
			for (auto it = ord.get_order().begin(); it != ord.get_order().end(); ++it)
			{
				cout << ind << "|" << it->second.first->get_name() << "\tx" << it->second.second << endl;
				ind += 1;
			}

		}

		cout << "=============================" << endl; color(CYAN);
		cout << "Итоговая стоимость: " << ord.get_cost() << "\t"; color(GREEN);
		cout << ord.get_discount() << endl; color(WHITE);
		cout << "=============================" << endl;

		short mang = -1;
		cout << "Выберете действие: " << endl;
		cout << "1|Подтвредить заказ\n2|Удалить позицию\n3|Подробнее о позиции\n4|В меню" << endl;
		cout << "=============================" << endl;
		enter_num(mang, 1);

		switch (mang)
		{
		case 1:
		{
			system("cls");
			if (ord.is_empty()) {
				color(YELLOW);
				cout << "Заказ пуст, отмена оплаты"; Sleep(500); cout << "."; Sleep(400); cout << "."; Sleep(400); cout << "."; Sleep(400); color(WHITE);
				return;
			}
	
			cout << "Ожидание оплаты"; Sleep(400); cout << "."; Sleep(500); cout << "."; Sleep(500); cout << ".";

			float final_sum = 0;
			for (auto it = ord.get_order().begin(); it != ord.get_order().end(); ++it) {
				final_sum += it->second.first->get_cost();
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
			print_the_bill();

			new_session();
			return;
		}break;
		case 2:
		{
			if (remove_position())
			{
				system("cls"); color(GREEN);
				cout << "Удалено!" << endl; Sleep(300); color(WHITE);
			}
			else
			{
				system("cls"); color(RED);
				cout << "Отменено!" << endl; Sleep(300); color(WHITE);
			}

		}break;
		case 3:
		{
			short mang = -1;
			while (true)
			{
				system("cls");
				if (ord.is_empty()) {
					color(YELLOW);
					cout << "Заказ пуст"; Sleep(500); cout << "."; Sleep(400); cout << "."; Sleep(400); cout << "."; Sleep(400); color(WHITE);
					break;
				}
				show_ord();

				cout << "Укажите индекс позиции для обзора" << endl;
				cout << "0 - отмена" << endl;
				cout << "=============================" << endl;
				enter_num(mang, 1);
				if (mang == 0) break;

				system("cls");
				
				short cnt = 0;
				for (auto it = ord.get_order().begin(); it != ord.get_order().end(); ++it) {
					if (cnt == mang - 1) {
						cout << "Содержимое позции \"" << it->first << "\"" << endl;
						cout << "=============================" << endl;

						ord.show_position(it);
						break;
					}
					cnt += 1;
				}
				cout << "=============================" << endl;
				system("pause");
			}
			
		}break;
		case 4:
		{
			return;
		}break;
		}
	}
	
}

void pizza_place::show_ord()
{
	cout << "========= Ваш заказ =========" << endl;
	short ind = 1;
	for (auto it = ord.get_order().begin(); it != ord.get_order().end(); ++it)
	{
		cout << ind << "|" << it->second.first->get_name() << "\tx" << it->second.second << endl;
		ind += 1;
	}
	cout << "=============================" << endl;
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
	
	ord.get_order().clear();
}

bool pizza_place::remove_position()
{
	system("cls");
	if (ord.is_empty()) {
		color(YELLOW);
		cout << "Заказ пуст"; Sleep(500); cout << "."; Sleep(400); cout << "."; Sleep(400); cout << "."; Sleep(400); color(WHITE);
		return false;
	}
	short to_del = -1;
	while (true)
	{
		system("cls");
		show_ord();

		cout << "Укажите индекс удаляемой позиции" << endl;
		cout << "0 - отмена" << endl;
		cout << "=============================" << endl;
		enter_num(to_del, 1);

		if (to_del == 0) return false;
		if (to_del > 0 and to_del <= ord.get_order().size())break;
	}

	short cnt = 0;
	for (auto it = ord.get_order().begin(); it != ord.get_order().end(); ++it) {
		if (cnt == to_del - 1) {
			ord.remove_pos(it);
			break;
		}
		cnt += 1;
	}

	return true;
}

void pizza_place::print_the_bill()
{
	ofstream f("bill.txt");
	f << "ЧЕК" << endl;
	f << "====================" << endl;

	auto rdr = ord.get_order();
	

	for (auto it = rdr.begin(); it != rdr.end(); ++it)
	{
		f << it->first << "\tx" << it->second.second << endl;
	}
	f << "====================" << endl;
	f << "ИТОГ: " << ord.get_cost() << endl;
	f << "====================" << endl;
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
