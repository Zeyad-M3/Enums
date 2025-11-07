// MyFirstC++.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

enum gender {Male,famel};

enum Ismarried {Yes,No};

enum MyloverColor {Red,Black,blou,Selver};


int main() {

	gender M_F;

	M_F = gender::famel;


	Ismarried Yes;
	Yes = Ismarried::Yes;
	Yes = Ismarried::No;

	MyloverColor Color;

	Color = MyloverColor::Black;
	Color = MyloverColor::Red;
	Color = MyloverColor::Selver;





	string Name;
	float Age;
	string City;
	string Country;
	float MonthlySalary = 0;
	char Gender{};
	string Ismarried;

	cout << "********************************************\n";
	cout << "Enter your Name: ";
	cin >> Name;
	cout << "Enter your Age: ";
	cin >> Age;
	cout << "Enter your City: ";
	cin >> City;
	cout << "Enter your Country: ";
	cin >> Country;
	cout << "Enter your MonthlySalary: ";
	cin >> MonthlySalary;
	/*cout << "Enter your Gender: ";
	cin >> Gender >> M_F;*/
	//cout << "Enter your Is married: ";
	//cin >> Ismarried;
	cout << "\n";
	cout << "********************************************\n";

	cout << "Name: " << Name << endl;
	cout << "Age: " << Age << "year" << endl;
	cout << "City: " << City << endl;
	cout << "Country: " << Country << endl;
	cout << "MonthlySalary: " << MonthlySalary << endl;
	cout << "yearSalary: " << MonthlySalary * 12 << endl;
	cout << "Gender: " << Gender << M_F << endl;
	cout << "married: " << Ismarried << Yes << endl << endl;
	cout << Color<<endl;
	cout << "********************************************\n";




}
