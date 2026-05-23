#include <iostream>
#include <fstream>

using namespace std;

class Student
{
public:
    int rollNo;
    char name[50];
    float marks;

    void input()
    {
        cout << "Enter Roll Number: ";
        cin >> rollNo;

        cin.ignore();

        cout << "Enter Name: ";
        cin.getline(name, 50);

        cout << "Enter Marks: ";
        cin >> marks;
    }

    void display()
    {
        cout << "\nRoll Number : " << rollNo;
        cout << "\nName        : " << name;
        cout << "\nMarks       : " << marks << endl;
    }
};

void addStudent()
{
    Student s;

    ofstream file("students.dat", ios::binary | ios::app);

    s.input();

    file.write((char*)&s, sizeof(s));

    file.close();

    cout << "\nStudent Added Successfully!\n";
}

void displayStudents()
{
    Student s;

    ifstream file("students.dat", ios::binary);

    while (file.read((char*)&s, sizeof(s)))
    {
        s.display();
    }

    file.close();
}

int main()
{
    int choice;

    do
    {
        cout << "\n===== STUDENT MANAGEMENT SYSTEM =====\n";

        cout << "1. Add Student\n";
        cout << "2. Display Students\n";
        cout << "3. Exit\n";

        cout << "\nEnter Choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                addStudent();
                break;

            case 2:
                displayStudents();
                break;

            case 3:
                cout << "Exiting...\n";
                break;

            default:
                cout << "Invalid Choice!\n";
        }

    } while(choice != 3);

    return 0;
}