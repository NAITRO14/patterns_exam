#pragma once
#include <string>
using namespace std;

class account
{
	string id;
	float money;
public:
	account(string _id)
	{
		id = _id;
		money = 0;
	}
	account() { money = 0; id = "none"; }

	void set_money(float _money)
	{
		money = _money;
	}

	float get_money() {
		return money;
	}

	string get_id()
	{
		return id;
	}

	bool pay(float _sum)
	{
		if (money >= _sum)
		{
			money -= _sum;
			return true;
		}
		return false;


	}
};

class user
{
	string name;
	account acc;
public:
	string get_name()
	{
		return name;
	}

	string get_accID()
	{
		return acc.get_id();
	}

	void set_money(float _sum)
	{
		acc.set_money(_sum);
	}

public:
	user(string _n)
	{
		name = _n;
	}

	bool pay(float _sum)
	{
		if (acc.pay(_sum))
		{
			cout << "Остаток: " << acc.get_money() << endl;
			return true;
		}
		return false;
	}

};

