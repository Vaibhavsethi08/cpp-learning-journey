#include <iostream>
using namespace std;

int main () {
    int a, b;

    cout << "Enter Length of Rectangle: ";
    cin >> a;
    cout << "Enter Breadth of Rectangle: ";
    cin >> b;   

    cout << "Area of Rectangle: " << a * b << endl;
    cout << "Perimeter of Rectangle: " << 2*(a+b) <<endl;

    return 0;
}