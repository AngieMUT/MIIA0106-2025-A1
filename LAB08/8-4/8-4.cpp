// 8-4.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
using namespace std;

struct Student {
    // 1. ???? field ??????
    string id;
    string nickname;
    string lineId;
    string phone;
};

// 2. ???????? swap (Pass by Reference)
void swapStudent(Student& a, Student& b) {
    Student tmp = a;
    a = b;
    b = tmp;
}

// 3. ???????? Sort (Bubble Sort)
void sortByID(Student students[], int size) {
    // i ?????????????? (Pass)
    for (int i = 0; i < size - 1; i++) {
        // j ??????????????????????????????
        // *** ?????: ???????? size - i - 1 ??????????? j+1 ???????? array ***
        for (int j = 0; j < size - i - 1; j++) {
            if (students[j].id > students[j + 1].id) { // ???????? ???? -> ???
                swapStudent(students[j], students[j + 1]);
            }
        }
    }
}

void printStudents(Student students[], int size) {
    cout << "\n===== Student List =====\n";
    cout << "ID\tNickname\tLineID\tPhone\n";
    cout << "--------------------------------------------------\n";
    for (int i = 0; i < size; i++) {
        cout << students[i].id << "\t"
            << students[i].nickname << "\t\t"
            << students[i].lineId << "\t"
            << students[i].phone << "\n";
    }
    cout << "--------------------------------------------------\n";
}

int main() {
    const int SIZE = 5;
    Student students[SIZE];

    // 4. ?????????
    for (int i = 0; i < SIZE; i++) {
        cout << "=== Input Student " << (i + 1) << " ===\n";

        cout << "Enter ID: ";
        cin >> students[i].id;

        cout << "Enter Nickname: ";
        cin >> students[i].nickname;

        cout << "Enter LineID: ";
        cin >> students[i].lineId;

        cout << "Enter Phone: ";
        cin >> students[i].phone;

        cout << endl;
    }

    // ????????????? Sort
    sortByID(students, SIZE);

    // ??????
    cout << "\n===== Student List (Sorted by ID) =====\n";
    printStudents(students, SIZE);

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
