#include <iostream>
using namespace std;

class Student {
private:
    int roll_no;
    float percentage;

public:
    void accept() {
        cout << "Enter Roll No: ";
        cin >> roll_no;
        cout << "Enter Percentage: ";
        cin >> percentage;
    }

    int getRollNo() const {
        return roll_no;
    }

    float getPercentage() const {
        return percentage;
    }
};

int main() {
    Student s1, s2;

    cout << "--- Enter Details for Student 1 ---" << endl;
    s1.accept();

    cout << "\n--- Enter Details for Student 2 ---" << endl;
    s2.accept();

    cout << "\n=== Result ===" << endl;
    if (s1.getPercentage() > s2.getPercentage()) {
        cout << "Student with Roll No " << s1.getRollNo() 
		<< " has a higher percentage." << endl;
    } else if (s2.getPercentage() > s1.getPercentage()) {
        cout << "Student with Roll No " << s2.getRollNo() 
		<< " has a higher percentage." << endl;
    } else {
        cout << "Both students have the same percentage." 
		<< endl;
    }

    return 0;
}

