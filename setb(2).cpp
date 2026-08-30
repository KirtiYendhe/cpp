#include <iostream>
using namespace std;

class Rectangle {
private:
    float length;
    float breadth;

public:
    void accept() {
        cout << "Enter Length: ";
        cin >> length;
        cout << "Enter Breadth: ";
        cin >> breadth;
    }

    float calculateArea() const {
        return length * breadth;
    }

    float calculatePerimeter() const {
        return 2 * (length + breadth);
    }

    void display() const {
        cout << "Area of Rectangle: " << calculateArea() << endl;
        cout << "Perimeter of Rectangle: " << calculatePerimeter() << endl;
    }
};

int main() {
    Rectangle rect;

    cout << "--- Enter Rectangle Details ---" << endl;
    rect.accept();

    cout << "\n=== Rectangle Details ===" << endl;
    rect.display();

    return 0;
}

