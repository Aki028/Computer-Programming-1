#include <iostream>
using namespace std;
int main(){
    int grade1, grade2, grade3, average;
    cout << "Enter first grade: ";
    cin >> grade1;
    cout << "Enter second grade: ";
    cin >> grade2;
    cout << "Enter third grade: ";
    cin >> grade3;
    average = (grade1 + grade2 + grade3) / 3;
    if (average >= 70) {
        cout << "The student has passed." << endl;
        cout << ":-)" << endl;
    } else {
        cout << "The student has failed." << endl;
        cout << ":-(" << endl;
    }
    cout << "The average of " << grade1 << ", " << grade2 << ", and " << grade3 << " is: " << average;
    return 0;
}