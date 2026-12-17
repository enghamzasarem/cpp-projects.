
#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Student {
    int id;
    string name;
    int age;
};

int main() {
    vector<Student> students;
    int choice;

    do {
        cout << "\n===== Student Management =====\n";
        cout << "1. Add Student\n";
        cout << "2. Display Students\n";
        cout << "3. Search Student\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            Student s;

            cout << "Enter ID: ";
            cin >> s.id;

            cout << "Enter Name: ";
            cin >> s.name;

            cout << "Enter Age: ";
            cin >> s.age;

            students.push_back(s);

            cout << "Student added successfully!\n";
        }

        else if (choice == 2) {
            for (const Student& s : students) {
                cout << "\nID: " << s.id;
                cout << "\nName: " << s.name;
                cout << "\nAge: " << s.age << "\n";
            }
        }

        else if (choice == 3) {
            int id;
            cout << "Enter ID to search: ";
            cin >> id;

            bool found = false;

            for (const Student& s : students) {
                if (s.id == id) {
                    cout << "Name: " << s.name;
                    cout << "\nAge: " << s.age << "\n";
                    found = true;
                }
            }

            if (!found)
                cout << "Student not found!\n";
        }

    } while (choice != 4);

    return 0;
}
