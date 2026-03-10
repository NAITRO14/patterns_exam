#pragma once
#include "orderable.h"

enum meal{four_cheeses_key, margarita_key, pepperoni_key, my_key};

class pizza_creator
{

public:
	void cook(list <orderable*> order)
	{
		system("cls");
		for (auto it : order)
		{
			
			it->add_tomato_sauce();
			it->add_mozzarella_cheese(); 
			it->add_basil();
			it->add_olive_oil();
			it->add_pepperoni();
			it->add_pineapple();
			it->add_tomato();
			it->add_pomodoro_sauce();
			it->add_smoked_sausage();
			it->add_gorgonzola_cheese();
			it->add_parmesan_cheese();
			it->add_emmental_cheese();

			it->make_four_cheeses();
			it->make_pepperoni();
			it->make_margarita();

			cout << "========== Готовим \"" << *it << "\"==========" << endl;
			auto *tmp = it->get_ingridients();
			for (auto ing = tmp->begin(); ing != tmp->end(); ++ing)
			{
				cout << "Добавляем " << ing->first << ". . ." << endl; Sleep(rand() % 500 + 301);
			}
			cout << "Упаковка"; Sleep(rand() % 500 + 51); cout << "."; Sleep(rand() % 400 + 51); cout << "."; Sleep(rand() % 400 + 51); cout << "."; Sleep(rand() % 400 + 51);
			system("cls");
		}
		system("cls"); color(GREEN);
		cout << "Готово!" << endl; color(WHITE); Sleep(200);
	}
	

};

