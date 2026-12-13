#include<iostream>
using namespace std;

int main() {
    float sub1, sub2, sub3;

    cout << "Enter marks of subject 1: ";
    cin >> sub1;
    cout << "Enter marks of subject 2: ";
    cin >> sub2;
    cout << "Enter marks of subject 3: ";
    cin >> sub3;

    double total = sub1 + sub2 + sub3;
    double average = total / 3;
    
    cout << "Total marks: " << total << endl;
    cout << "Average marks: " << average << endl;

    return 0;
}