#include <iostream>
using namespace std;

struct Employee
{
    int emp_id;
    char emp_name[50];
    float basic_salary;
};

int main()
{
    Employee e[5];

    cout << "Enter details of 5 Employees:\n";

    for (int i = 0; i < 5; i++)
    {
        cout << "\nEmployee " << i + 1 << endl;

        cout << "Enter Employee ID: ";
        cin >> e[i].emp_id;

        cout << "Enter Employee Name: ";
        cin >> e[i].emp_name;

        cout << "Enter Basic Salary: ";
        cin >> e[i].basic_salary;
    }

    // Find employee with highest salary
    int maxIndex = 0;

    for (int i = 1; i < 5; i++)
    {
        if (e[i].basic_salary > e[maxIndex].basic_salary)
        {
            maxIndex = i;
        }
    }

    cout << "\nEmployee having the highest salary:\n";
    cout << "Employee ID: " << e[maxIndex].emp_id << endl;
    cout << "Employee Name: " << e[maxIndex].emp_name << endl;
    cout << "Basic Salary: " << e[maxIndex].basic_salary << endl;

    return 0;
}
