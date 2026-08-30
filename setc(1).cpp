#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

class Employee {
private:
    string name;
    float basic_salary;

public:
    void accept() {
        cout << "Enter Name: ";
        cin.ignore();  
        getline(cin, name);
        cout << "Enter Basic Salary: ";
        cin >> basic_salary;
    }

    float calculateGrossSalary() const {
        float da = 0.445f * basic_salary; 
        float hra = 0.15f * basic_salary;  
        return basic_salary + da + hra;
    }

    void display() const {
        cout << left << setw(20) << name 
             << setw(15) << fixed << setprecision(2) 
			 << basic_salary 
             << setw(15) << calculateGrossSalary()
			  << endl;
    }
};

int main() {
    Employee emp[5];

    
    for (int i = 0; i < 5; i++) {
        cout << "\n--- Enter details for Employee " << (i + 1) << " ---" << endl;
        emp[i].accept();
    }

    
    cout << "\n================EMPLOYEE SALARY DETAILS ===================" << endl;
    cout << left << setw(20) << "Name" 
         << setw(15) << "Basic Salary" 
         << setw(15) << "Gross Salary" << endl;
    cout << "---------------------------------------------------------------" << endl;

    for (int i = 0; i < 5; i++) {
        emp[i].display();
    }

    return 0;
}

