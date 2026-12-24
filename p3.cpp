
#include <iostream>
#include <vector>
using namespace std;

class Student {
public:
    int id;
    string name;

    // Constructor
    Student(int i, string n) {
        id = i;
        name = n;
    }

    // Display Method
    void display() {
        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
    }
};

int main() {

    vector<Student> students;
    int choice;

    do {
        cout << "\n===== Student Management System =====\n";
        cout << "1. Add Student\n";
        cout << "2. Display Students\n";
        cout << "3. Remove Student by ID\n";
        cout << "4. Remove Student by Name\n";
        cout << "5. Search Student by ID\n";
        cout << "6. Search Student by Name\n";
        cout << "7. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        // Add Student
        if(choice == 1) {

            int id;
            string name;

            cout << "Enter Student ID: ";
            cin >> id;

            cout << "Enter Student Name: ";
            cin >> name;

            students.push_back(Student(id, name));

            cout << "Student Added Successfully!\n";
        }

        // Display Students
        else if(choice == 2) {

            if(students.empty()) {
                cout << "No Students Found!\n";
            }
            else {
                for(int i = 0; i < students.size(); i++) {
                    students[i].display();
                    cout << "------------------\n";
                }
            }
        }

        // Remove by ID
        else if(choice == 3) {

            int id;
            bool found = false;

            cout << "Enter ID to Remove: ";
            cin >> id;

            for(int i = 0; i < students.size(); i++) {

                if(students[i].id == id) {

                    students.erase(students.begin() + i);
                    found = true;

                    cout << "Student Removed Successfully!\n";
                    break;
                }
            }

            if(!found) {
                cout << "Student Not Found!\n";
            }
        }

        // Remove by Name
        else if(choice == 4) {

            string name;
            bool found = false;

            cout << "Enter Name to Remove: ";
            cin >> name;

            for(int i = 0; i < students.size(); i++) {

                if(students[i].name == name) {

                    students.erase(students.begin() + i);
                    found = true;

                    cout << "Student Removed Successfully!\n";
                    break;
                }
            }

            if(!found) {
                cout << "Student Not Found!\n";
            }
        }

        // Search by ID
        else if(choice == 5) {

            int id;
            bool found = false;

            cout << "Enter ID to Search: ";
            cin >> id;

            for(int i = 0; i < students.size(); i++) {

                if(students[i].id == id) {

                    cout << "\nStudent Found!\n";
                    students[i].display();

                    found = true;
                    break;
                }
            }

            if(!found) {
                cout << "Student Not Found!\n";
            }
        }

        // Search by Name
        else if(choice == 6) {

            string name;
            bool found = false;

            cout << "Enter Name to Search: ";
            cin >> name;

            for(int i = 0; i < students.size(); i++) {

                if(students[i].name == name) {

                    cout << "\nStudent Found!\n";
                    students[i].display();

                    found = true;
                    break;
                }
            }

            if(!found) {
                cout << "Student Not Found!\n";
            }
        }

        else if(choice == 7) {
            cout << "Thank You!\n";
        }

        else {
            cout << "Invalid Choice!\n";
        }

    } while(choice != 7);

    return 0;
}
