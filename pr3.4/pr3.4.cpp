// Lab_03_4.cpp
// <Петришин Владислав>
// Лабораторна робота № 3.4
// Розгалуження, задане плоскою фігурою.
// Варіант 19
#include <iostream>
using namespace std;
int main()
{
	double x; // вхідний аргумент
	double y; // вхідний параметр
 	double R; // вхідний параметр
	cout << "x = "; cin >> x;
	cout << "y = "; cin >> y;
	cout << "R = "; cin >> R;

	// розгалуження в повній формі
	if ((y <= 0 && y >= -x-2*R && x<= 0) ||
		(y <= 2*R && x<= 2*R && y*y + x*x >= R*R))
		cout << "yes" << endl;
	else
		cout << "no" << endl;
	cin.get();
	return 0;
}