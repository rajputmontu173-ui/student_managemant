#include<iostream>
#include<vector>
using namespace std;

class Student {
public:
    int rollNo;
    string name;
    float marks;

    void input() {
        cout << "\nEnter Roll Number : ";
        cin >> rollNo;

        cin.ignore();

        cout << "Enter Name : ";
        getline(cin, name);

        cout << "Enter Marks : ";
        cin >> marks;
    }

    void display() {
        cout << "\n----------------------";
        cout << "\nRoll Number : " << rollNo;
        cout << "\nName        : " << name;
        cout << "\nMarks       : " << marks;
        cout << "\n----------------------";
    }
};

int main() {

    vector<Student> students;

    int choice;

    do {
        cout << "\n\n===== STUDENT MANAGEMENT SYSTEM =====";
        cout << "\n1. Add Student";
        cout << "\n2. Display All Students";
        cout << "\n3. Search Student";
        cout << "\n4. Delete Student";
        cout << "\n5. Exit";
        cout << "\nEnter Choice : ";
        cin >> choice;

        if(choice == 1) {

            Student s;
            s.input();
            students.push_back(s);

            cout << "\nStudent Added Successfully!";

        }

        else if(choice == 2) {

            if(students.empty()) {
                cout << "\nNo Student Record Found!";
            }
            else {
                for(size_t i = 0; i < students.size(); i++) {
                    students[i].display();
                }
            }

        }

        else if(choice == 3) {

            int roll;
            bool found = false;

            cout << "\nEnter Roll Number to Search : ";
            cin >> roll;

            for(size_t i = 0; i < students.size(); i++) {
                if(students[i].rollNo == roll) {
                    students[i].display();
                    found = true;
                    break;
                }
            }

            if(!found) {
                cout << "\nStudent Not Found!";
            }

        }

        else if(choice == 4) {

            int roll;
            bool found = false;

            cout << "\nEnter Roll Number to Delete : ";
            cin >> roll;

            for(size_t i = 0; i < students.size(); i++) {
                if(students[i].rollNo == roll) {
                    students.erase(students.begin() + i);
                    cout << "\nStudent Deleted Successfully!";
                    found = true;
                    break;
                }
            }

            if(!found) {
                cout << "\nStudent Not Found!";
            }

        }

        else if(choice == 5) {

            cout << "\nThank You!";

        }

        else {

            cout << "\nInvalid Choice!";

        }

    } while(choice != 5);

    return 0;
}