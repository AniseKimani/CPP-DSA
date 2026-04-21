#include <iostream>
using namespace std;

// Calculate area
double area(double side) {
    return side * side;
}

// Calculate perimeter
double perimeter(double side) {
    return 4 * side;
}

int main() {
    double side;

    cout << "Enter side length: ";
    cin >> side;

    cout << "Area: " << area(side) << endl;
    cout << "Perimeter: " << perimeter(side) << endl;

    return 0;
}
