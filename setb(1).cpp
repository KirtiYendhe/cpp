#include <iostream>
using namespace std;

class Cube {
private:
    float length;
    float width;
    float depth;

public:
    void accept() {
        cout << "Enter Length: ";
        cin >> length;
        cout << "Enter Width: ";
        cin >> width;
        cout << "Enter Depth: ";
        cin >> depth;
    }

    float volume() const {
        return length * width * depth;
    }

    void display() const {
        cout << "Volume of Cube: " << volume() << endl;
    }
};
int main() {
    Cube c;

    cout << "--- Enter Dimensions of Cube ---" << endl;
    c.accept();
    cout << "\n=== Output ===" << endl;
    c.display();

    return 0;
}

