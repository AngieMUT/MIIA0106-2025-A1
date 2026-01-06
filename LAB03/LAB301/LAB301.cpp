// LAB301.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
using namespace std;

int main() {
	string studentID;
	string name;
	int score;

	// ??????????????
	cout << "Enter studentID: ";
	getline(cin, studentID);

	// ??????????
	cout << "Enter student name: ";
	getline(cin, name);

	//???????????
	cout << "Enter score: ";
	cin >> score;

	cout << endl;

	cout << "======== Student Report ========" << endl;
	cout << "Student ID :" << studentID << endl;
	cout << "Name :" << name << endl;
	cout << "Score :" << score << endl;
	cout << "Grade :" << endl;

	// ??????????????????????????
	if (cin.fail()) {
		cout << "Error: Please enter numbers only!" << endl;
		return 0;
	}
	
	// ???????????????? 100 ???? ????? ???
	if (score > 100 || score < 0) {
		cout << "Error: Score must be between 0 and 100" << endl;
		return 0;
	}

	// ?????????
	if (score >= 90) {
		cout << "A" << endl;
	}
	else if (score >= 80) {
		cout << "B" << endl;
	}
	else if (score >= 70) {
		cout << "C" << endl;
	}
	else if (score >= 60) {
		cout << "D" << endl;
	}
	else {
		cout << "F" << endl;
	}

	cout << "================================" << endl;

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
