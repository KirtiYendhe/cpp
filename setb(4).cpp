#include <iostream>
#include <iomanip>
#include <string>
#include <vector>

using namespace std;

class Bus
{
private:
    int busNo;
    string busName;
    int noOfSeats;
    string startingPoint;
    string destination;

public:
    void acceptDetails()
    {
        cout << "\nEnter Bus Number: ";
        cin >> busNo;
        cin.ignore();

        cout << "Enter Bus Name: ";
        getline(cin, busName);

        cout << "Enter Number of Seats: ";
        cin >> noOfSeats;
        cin.ignore();

          cout << "Enter Starting Point: ";
        getline(cin, startingPoint);

        cout << "Enter Destination: ";
        getline(cin, destination);
    }

    static void printHeader()
    {
        cout << left
             << setw(10) << "Bus No"
             << setw(20) << "Bus Name"
             << setw(10) << "Seats"
             << setw(20) << "Start Point"
             << setw(20) << "Destination"
             << endl;

        cout << string(80, '-') << endl;
    }

    void displayDetails() const
    {
        cout << left
             << setw(10) << busNo
             << setw(20) << busName
             << setw(10) << noOfSeats
             << setw(20) << startingPoint
             << setw(20) << destination
             << endl;
    }

    string getStartingPoint() const
    {
        return startingPoint;
    }

    string getDestination() const
    {
        return destination;
    }
};

int main()
{
    vector<Bus> buses;
    int choice;

    do
    {
        cout << "\n================ MENU ================\n";
        cout << "1. Accept details of n buses\n";
        cout << "2. Display all bus details\n";
        cout << "3. Display bus details by route\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
        {
            int n;
            cout << "Enter total number of buses: ";
            cin >> n;

            buses.resize(n);

            for (int i = 0; i < n; i++)
            {
                cout << "\n--- Enter details for Bus " << i + 1 << " ---\n";
                buses[i].acceptDetails();
            }

            cout << "\nBus details added successfully!\n";
            break;
        }

        case 2:
        {
            if (buses.empty())
            {
                cout << "\nNo bus records available.\n";
            }
            else
            {
                cout << "\n========== ALL BUS DETAILS ==========\n";
                Bus::printHeader();

                for (size_t i = 0; i < buses.size(); i++)
                {
                    buses[i].displayDetails();
                }
            }
            break;
        }

        case 3:
        {
            if (buses.empty())
            {
                cout << "\nNo bus records available.\n";
            }
            else
            {
                string start, dest;
                cin.ignore();

                cout << "\nEnter Starting Point: ";
                getline(cin, start);

                cout << "Enter Destination: ";
                getline(cin, dest);

                bool found = false;

                cout << "\n====== MATCHING BUS DETAILS ======\n";
                Bus::printHeader();

                for (size_t i = 0; i < buses.size(); i++)
                {
                    if (buses[i].getStartingPoint() == start &&
                        buses[i].getDestination() == dest)
                    {
                        buses[i].displayDetails();
                        found = true;
                    }
                }

                if (!found)
                {
                    cout << "No buses found for the specified route.\n";
                }
            }
            break;
        }

        case 4:
        {
            cout << "\nExiting Program. Goodbye!\n";
            break;
        }

        default:
        {
            cout << "\nInvalid choice! Try again.\n";
        }
        }

    } while (choice != 4);

    return 0;
}   
