// Lab_03_4.cpp 
// Ценюк Олександр
// Лабораторна робота № 3.4 
// Розгалуження, задане плоскою фігурою. 
// Варіант 26

#include <iostream> 
using namespace std;
int main()
{
	double R;  // вхідний параметр
	double x;  // вхідний аргумент 
	double y;  // вхідний параметр 
	cout << "R = "; cin >> R;
	cout << "x = "; cin >> x;
	cout << "y = "; cin >> y;
	// розгалуження в повній формі 

	if (((x * x + (y - R) * (y - R)) <= R * R) ||
		(y >= -R && y <= x && y <= -x))
		cout << "yes" << endl;
	else
		cout << "no" << endl;
	cin.get();
	return 0;
}
