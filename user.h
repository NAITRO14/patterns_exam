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

	string get_id()
	{
		return id;
	}

	void pay(float _sum)
	{
		money -= _sum;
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

	void pay(float _sum)
	{
		acc.pay(_sum);
	}

};

