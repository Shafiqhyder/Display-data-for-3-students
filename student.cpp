#include <iostream>
using namespace std;

// Student Class
class Student {
private:
    int rollNo;
    string name;
    float marks;

public:
    // Function to take input
    void inputData() {
        cout << "Enter Roll No: ";
        cin >> rollNo;
        cout << "Enter Name: ";
        cin >> name;
        cout << "Enter Marks: ";
        cin >> marks;
    }

    // Function to display data
    void displayData() {
        cout << "\nRoll No: " << rollNo;
        cout << "\nName: " << name;
        cout << "\nMarks: " << marks << "\n";
    }
};

// Main function
int main() {
    Student s[3];  // 3 students ka array

    // Input data for 3 students
    for (int i = 0; i < 3; i++) {
        cout << "\nEnter details for Student " << i + 1 << ":\n";
        s[i].inputData();
    }

    // Display data for 3 students
    cout << "\n--- Students Data ---\n";
    for (int i = 0; i < 3; i++) {
        s[i].displayData();
    }

    return 0;
}
