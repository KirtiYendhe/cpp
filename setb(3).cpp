#include <iostream>
#include <string>
using namespace std;

class Bus {
private:
    int bus_no;
    string bus_name;
    int no_of_seats;
    string starting_point;
    string destination;

public:
    void accept() {
        cout << "Enter Bus Number: ";
        cin >> bus_no;
        
        cin.ignore(); 
        cout << "Enter Bus Name: ";
        getline(cin, bus_name);

        cout << "Enter Number of Seats: ";
        cin >> no_of_seats;

        cin.ignore(); 
        cout << "Enter Starting Point: ";
        getline(cin, starting_point);

        cout << "Enter Destination: ";
        getline(cin, destination);
    }

    void display() const {
        cout << "\n-----------------" << endl;
        cout << "Bus Number     : " << bus_no << endl;
        cout << "Bus Name       : " << bus_name << endl;
        cout << "No. of Seats   : " << no_of_seats << endl;
        cout << "Starting Point : " << starting_point << endl;
        cout << "Destination    : " << destination << endl;
        cout << "--------------------" << endl;
    }
};

int main() {
    Bus b1;

    cout << "--- Enter Bus Details ---" << endl;
    b1.accept();

    cout << "\n=== Bus Information ===";
    b1.display();

    return 0;
}

