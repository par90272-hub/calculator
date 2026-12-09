#include <iostream>
#include <math.h>
#include <cmath>

using namespace std;

void taghsim();
void tafrigh();
void jam();
void zarb();
void basicoperations();
void power();
void primenumber();
void bmm();
void kmm();
void moshtaghpoint();

double moshtagh(double x, double h = 0.00001);
double function(double x);

int main()
{
	int choose;

	do {
		cout << "1. basic operations (+, -, *, /)\n";
		cout << "2. Check prime number\n";
		cout << "3. Calculate power (^)\n";
		cout << "4. Calculate bmm\n";
		cout << "5. Calculate kmm\n";
		cout << "6. Calculate moshtagh function dar point x\n";
		cout << "7. Exit\n";
		cout << "Enter your choose: ";
		cin >> choose;

		switch (choose)
		{
		case 1: basicoperations(); break;
		case 2: primenumber(); break;
		case 3: power(); break;
		case 4: bmm(); break;
		case 5: kmm(); break;
		case 6: moshtaghpoint(); break;
		case 7: cout << "Exiting the program. Goodbye:)\n"; break;
		default: cout << "Invalid choose. Please try again:(\n";
		}
	} while (choose != 7);

	return 0;
}

void basicoperations()
{
	char operation;

	cout << "Enter operation: ";
	cin >> operation;

	switch (operation)
	{
	case '+': jam(); break;
	case '-': tafrigh(); break;
	case '*': zarb(); break;
	case '/': taghsim(); break;
	default: cout << "Invalid operation.\n"; return;
	}
}

void power()
{
	double paye, tavan, result;

	cout << "enter paye:";
	cin >> paye;
	cout << "enter tavan:";
	cin >> tavan;

	result = pow(paye, tavan);
	cout << "result = " << pow(paye, tavan) << endl;
}

void primenumber()
{
	int a;
	cout << "enter addad:";
	cin >> a;

	if (a == 1)
	{
		cout << "1 is prime number.\n";
		return;
	}

	if (a == 2)
	{
		cout << "2 is prime number.\n";
		return;
	}

	for (int i = 2; i < a; i++)
	{
		if (a % i == 0)
		{
			cout << a << " is not prime number.\n";
			return;
		}
	}
	cout << a << " is prime number.\n";
	return;
}

void bmm()
{
	int i, a, b;
	cout << "enter addad:";
	cin >> a;
	cout << "enter addad:";
	cin >> b;

	for (i = a; i > 0; i--)
	{
		if (a % i == 0 && b % i == 0)
			break;
	}

	cout << "bmm = " << i << endl;
	return;
}

void kmm()
{
	int i, a, b;
	cout << "enter addad:";
	cin >> a;
	cout << "enter addad:";
	cin >> b;

	for (i = a; i % b != 0; i += a);

	cout << "kmm = " << i << endl;
	return;
}

void moshtaghpoint()
{
	double x, result;
	cout << "Enter x: ";
	cin >> x;

	result = moshtagh(x);
	cout << "moshtagh function dar point x = " << x << " is : " << result << endl;
}

double function(double x)
{
	return x * x + 2 * x + 1;
}

double moshtagh(double x, double h)
{
	return (function(x + h) - function(x)) / h;
}

void zarb()
{
	double teddad, a, result = 1;

	cout << "teddad:";
	cin >> teddad;

	for (int i = 1; i <= teddad; i++)
	{
		cout << "number " << i << ": ";
		cin >> a;

		result *= a;
	}

	cout << "result = " << result << endl;
	return;
}

void jam()
{
	double teddad, a, result = 0;

	cout << "teddad:";
	cin >> teddad;

	for (int i = 1; i <= teddad; i++)
	{
		cout << "number " << i << ": ";
		cin >> a;

		result += a;
	}

	cout << "result = " << result << endl;
	return;
}

void tafrigh()
{
	double teddad, a, result;

	cout << "teddad:";
	cin >> teddad;
	cout << "number 1: ";
	cin >> result;
	for (int i = 2; i <= teddad; i++)
	{
		cout << "number " << i << ": ";
		cin >> a;

		result -= a;
	}

	cout << "result = " << result << endl;
	return;
}

void taghsim()
{
	double teddad, a, result;

	cout << "teddad:";
	cin >> teddad;
	cout << "number 1: ";
	cin >> result;
	for (int i = 2; i <= teddad; i++)
	{
		cout << "number " << i << ": ";
		cin >> a;

		if (a != 0)
		{
			result /= a;
		}
		else if (a == 0)
		{
			cout << "tarif nashode.\n";
			return;
		}
	}

	cout << "result = " << result << endl;
	return;
}