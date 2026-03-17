#pragma once
#define NOMINMAX
#include <iostream>
#include <windows.h>
#include <map>
#include <list>
#include <fstream>
using namespace std;

enum Color {
	BLACK = 0, BLUE = 9, GREEN = 10, CYAN = 11,
	RED = 12, MAGENTA = 13, YELLOW = 14, WHITE = 15
};

inline void color(Color c) {
	static HANDLE h = GetStdHandle(STD_OUTPUT_HANDLE);
	SetConsoleTextAttribute(h, static_cast<int>(c));
}

template <typename T>
inline void enter_num(T& num, short mode)
{
	while (true) {
		if (mode == 1)
		{
			cout << "Ввод: ";
		}

		if (cin >> num) {  // если ввод корректный
			break;         // выйти из цикла
		}
		else {
			color(RED); cout << "Ошибка ввода. Введите"; color(GREEN); cout << " число"; color(RED); cout << " заново." << endl; color(WHITE);
			cin.clear(); // очистка ошибки
			cin.ignore(numeric_limits<streamsize>::max(), '\n'); // очистить буфер
		}
	}
	cin.ignore(numeric_limits<streamsize>::max(), '\n');
}
