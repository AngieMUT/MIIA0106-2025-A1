// eee.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

void calculateGrade(double score, char& grade) {
    // ?????????????????????? 4 (55=F, 88=B)
    if (score >= 90) grade = 'A';
    else if (score >= 80) grade = 'B';
    else if (score >= 70) grade = 'C';
    else if (score >= 60) grade = 'D';
    else grade = 'F';
}

void displayStudentInfo(string name, string id, double score, char grade) {
    cout << endl;
    cout << "Student Name: " << name << endl;
    cout << "Student ID : " << id << endl;
    cout << "Score : " << fixed << setprecision(2) << score << endl;
    cout << "Grade : " << grade << endl;
}

int main()
{
    int size;
    // ??? do-while ???????????????????????? size ??????? 0
    // (???????? size ???? 0 ????????? ????????? Error ???)
    do {
        cout << "Enter number of students (must be > 0): ";
        cin >> size;

        if (size <= 0) {
            cout << "Invalid size. Please enter a positive integer." << endl;
		}
    } while (size <= 0);

    cin.ignore(); // ??????? newline

    string* name = new string[size];
    string* id = new string[size];
    double* score = new double[size];
    char* grade = new char[size];

    // --- ????????????? (Input Loop) ---
    int i = 0; // ?????????????????? Loop
    do {
        cout << "Enter student " << (i + 1) << " name: ";
        getline(cin, name[i]);

        cout << "Enter student " << (i + 1) << " id: ";
        cin >> id[i];

        cout << "Enter student " << (i + 1) << " score: ";
        cin >> score[i];

        cin.ignore(); // ??????? buffer ?????????????

        calculateGrade(score[i], grade[i]);

        cout << endl;
        i++; // ????????????? i ??????? Loop ????? (Infinite Loop)
    } while (i < size);

    // --- ?????????? (Output Loop) ---
    int j = 0; // ??????????????? (????????? i ?????????? 0 ?????)
    do {
        displayStudentInfo(name[j], id[j], score[j], grade[j]);
        j++; // ????????????
    } while (j < size);

    // ??????????????
    delete[] name;
    delete[] id;
    delete[] score;
    delete[] grade;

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
