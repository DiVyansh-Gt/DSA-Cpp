/*
Write a program demonstrating Function Overloading. Create two functions named
calculateArea. One should take a single double parameter (radius) and return the area of a
circle. The other should take two double parameters (length, width) and return the area of a
rectangle.
Sample — Input: Circle radius 3 ⇒ Output: 28.26
Input: Rectangle 4 5 ⇒ Output: 20
*/

#include<iostream>
using namespace std;

// Area of circle
double calculateArea(double radius) {
    return 3.14 * radius * radius;
}

// Area of rectangle
double calculateArea(double length, double width) {
    return length * width;
}

int main() {
    double radius, length, width;

    cout << "Enter circle radius: ";
    cin >> radius;
    cout << calculateArea(radius) << endl;

    cout << "Enter rectangle length and width: ";
    cin >> length >> width;
    cout << calculateArea(length, width);

    return 0;
}
