// Lab_09.1cpp
// < Мінашкіна Тетяна >
// Лабораторна робота № 9.1
// Варіант 16

#include <iostream>
#include <iomanip>
#include <cmath>


#include "dod.h"
#include "sum.h"
#include "var.h"


using namespace std;

using namespace nsDod;
using namespace nsSum;
using namespace nsVar;

int main()
{
	cout << "xp = "; cin >> xp;
	cout << "xk = "; cin >> xk;
	cout << "dx = "; cin >> dx;
	cout << "eps = "; cin >> eps;

	cout << fixed;
	cout << "------------------------------------------" << endl;
	cout << "|" << setw(8) << "x" << " |"
		<< setw(10) << "ln(x)" << " |"
		<< setw(10) << "S" << " |"
		<< setw(5) << "n" << " |" << endl;
	cout << "------------------------------------------" << endl;

	x = xp;
	while (x <= xk)
	{
		if (x <= 0)  // логарифм визначено тільки для x > 0
		{
			cout << "|" << setw(8) << setprecision(2) << x << " |"
				<< setw(10) << "N/A" << " |"
				<< setw(10) << "N/A" << " |"
				<< setw(5) << "N/A" << " |" << endl;
			x += dx;
			continue;
		}

		sum();

		cout << "|" << setw(8) << setprecision(2) << x << " |"
			<< setw(10) << setprecision(6) << log(x) << " |"
			<< setw(10) << setprecision(5) << s << " |"
			<< setw(5) << n << " |"
			<< endl;
		x += dx;
	}
	cout << "------------------------------------------" << endl;
	cin.get();
	return 0;
}
