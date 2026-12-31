#include <iostream>
using namespace std;
int main() {
    char figure;
    int side;
    cout << "Volume of Figures" << endl;
    cout << "[C] - Cube" << endl;
    cout << "[R] - Rectangular Prism" << endl;
    cout << "[S] - Sphere" << endl;
    cout << "Choose figure: ";
    cin >> figure;
    cout << "Enter side: ";
    cin >> side;
    switch (figure) {
        case 'C':
        case 'c':
            cout << "Volume of Cube: " << side * side * side << endl;
            break;
        case 'R':
        case 'r':
            int length, width, height;
            cout << "Enter length: ";
            cin >> length;
            cout << "Enter width: ";
            cin >> width;
            cout << "Enter height: ";
            cin >> height;
            cout << "Volume of Rectangular Prism: " << length * width * height << endl;
            break;
        case 'S':
        case 's':
            cout << "Volume of Sphere: " << (4.0 / 3.0) * 3.14159 * (side * side * side) << endl;
            break;
        default:
            cout << "Invalid figure selected." << endl;
    }

    return 0;
}
