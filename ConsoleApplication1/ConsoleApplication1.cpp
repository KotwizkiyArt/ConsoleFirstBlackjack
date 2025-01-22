/*
/////Author: Arthur Kotwickij/////
/////Name : If-Else/////////////*/

#include<iostream>
#include<conio.h>

using std::cin;
using std::cout;
using std::endl;

int main()
{
	setlocale(LC_ALL, "Ukrainian");

	cout << "\tВкажіть число:\n";
	int smaller;
	cin >> smaller;

	cout << "\tВкажіть більше число:";
	int larger;
	cin >> larger;

	if (smaller > larger)
	{
		cout << "\tЬіняємо значення місцями:";
		int temp = larger;
		larger = smaller;
		smaller = temp;
	}

	cout << "Менша цифра:"<< smaller<<"\n";
	cout << "Більша цифра:"<< larger<<"\n";

	return 0;
}