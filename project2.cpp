#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Student {
private:
    int id;
    string name;

public:
   
    Student(int i, string n) {
        id = i;
        name = n;
    }

    int getId() {
        return id;
    }

    void display() {
        cout << "ID: " << id << " | Name: " << name << endl;
    }
};

int main() {
    vector<Student> students;
    int choice;

    do {
        cout << "\nStudent Management System\n";
        cout << "1. Add Student\n";
        cout << "2. Display All Students\n";
        cout << "3. Remove Student by ID\n";
        cout << "4. Search Student by ID\n";
        cout << "5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            int id;
            string name;

            cout << "Enter ID: ";
            cin >> id;

            cout << "Enter Name: ";
            cin >> name;

            students.push_back(Student(id, name));
            cout << "Student added successfully.\n";
        }

        else if (choice == 2) {
            if (students.empty()) {
                cout << "No students found.\n";
            } 
            else {
                cout << "\nStudent List:\n";
                for (Student &s : students) {
                    s.display();
                }
            }
        }

        else if (choice == 3) {
            int id;
            cout << "Enter ID to remove: ";
            cin >> id;

            bool found = false;

            for (int i = 0; i < students.size(); i++) {
                if (students[i].getId() == id) {
                    students.erase(students.begin() + i);
                    cout << "Student removed successfully.\n";
                    found = true;
                    break;
                }
            }

            if (!found) {
                cout << "Student not found.\n";
            }
        }

        else if (choice == 4) {
            int id;
            cout << "Enter ID to search: ";
            cin >> id;

            bool found = false;

            for (Student &s : students) {
                if (s.getId() == id) {
                    cout << "Student Found:\n";
                    s.display();
                    found = true;
                    break;
                }
            }

            if (!found) {
                cout << "Student not found.\n";
            }
        }

    } while (choice != 5);

    return 0;
}