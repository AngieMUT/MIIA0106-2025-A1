// 8-7.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
using namespace std;

struct Phone {
    string mobile;
    string home;
};

struct Parent {
	string name;
    string relationship;
	Phone contact;
};

struct Student {
	string id;
    string nickname;
	string lineId;
	Phone contact;
	Parent myParent;
};



int main()
{
	//?????????????? struct Student
	Student s1;

	s1.id = "6811130054";
	s1.nickname = "Angie";
	s1.lineId = "eiei";

	s1.contact.mobile = "0812345678";
	s1.contact.home = "021234567";

	s1.myParent.name = "Ivan";
	s1.myParent.relationship = "Father";

	s1.myParent.contact.mobile = "0898765432";
	s1.myParent.contact.home = "029876543";

	//???????????????????
	cout << "=== Student Information ===\n";
	cout << "ID: " << s1.id << "\n";
	cout << "Nickname: " << s1.nickname << "\n";
	cout << "LineID: " << s1.lineId << "\n";
	cout << "Contact - Mobile: " << s1.contact.mobile << "\n";
	cout << "Contact - Home: " << s1.contact.home << "\n";

	cout << "--- Parent Information ---\n";
	cout << "Name: " << s1.myParent.name << "\n";
	cout << "Relationship: " << s1.myParent.relationship << "\n";
	cout << "Parent Contact - Mobile: " << s1.myParent.contact.mobile << "\n";
	cout << "Parent Contact - Home: " << s1.myParent.contact.home << "\n";

	return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
