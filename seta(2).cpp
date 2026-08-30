#include <iostream>
#include <string>
using namespace std;

class Product {
private:
    int product_code;
    string name;
    float price;

public:
    void accept() {
        cout << "Enter Product Code: ";
        cin >> product_code;
        cout << "Enter Product Name: ";
        cin.ignore(); 
        getline(cin, name);
        cout << "Enter Price: ";
        cin >> price;
    }

    void display() const {
        cout << "Code: " << product_code 
             << " | Name: " << name 
             << " | Price: $" << price << endl;
    }
};

int main() {
    Product p1, p2;

    cout << "--- Enter details for Product 1 ---" << endl;
    p1.accept();

    cout << "\n--- Enter details for Product 2 ---" << endl;
    p2.accept();

    cout << "\n=== Product Details ===" << endl;
    p1.display();
    p2.display();

    return 0;
}

