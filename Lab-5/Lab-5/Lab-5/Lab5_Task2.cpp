#include <iostream>
using namespace std;

double area(double radius) {
return 3.14159 * radius * radius;
}

double area(double length, double width) {
return length * width;
}

double area(double base, double height, int) {
return 0.5 * base * height;
}

int main() {
cout << "Area of Circle: " << area(5.0) << endl;
cout << "Area of Rectangle: " << area(4.0, 6.0) << endl;
cout << "Area of Triangle: " << area(4.0, 5.0, 0) << endl;

return 0;

}
