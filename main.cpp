#include "decorator.h"
#include "pizza_builder.h"
#include "order.h"

int main()
{
	setlocale(LC_ALL, "ru"); srand(time(NULL));

	pizza_builder builder;
	director dir;

	pizza* p = dir.make_margarita(&builder);
	p = new pepperoni_decorator(p);
	cout << "Цена первой пиццы: " << p->get_cost() << endl;

	pizza* p2 = dir.make_four_cheeses(&builder);
	cout << "Цена второй пиццы: " << p2->get_cost() << endl;

	combo* c = new combo("Эксклюзив");
	c->add(p);
	c->add(p2);
	cout << "Цена комбо: " << c->get_cost() << endl;

	order ord;
	ord.add(p);
	ord.add(p2);
	ord.add(c);

	cout << "Цена заказа: " << ord.get_cost() << endl;

	
}