#include <iostream>
using namespace std;
int main() {
    int monthlySales,income;
    cout << "Enter monthly sales: ";
    cin >> monthlySales;
    if (monthlySales <= 50000) {
        income = monthlySales * 0.16 + 575;
    } else if (monthlySales >= 40000 && monthlySales < 50000) {
        income = monthlySales * 0.14 + 550;
    } else if (monthlySales >= 30000 && monthlySales < 40000) {
        income = monthlySales * 0.12 + 525;
    } else if (monthlySales >= 20000 && monthlySales < 30000) {
        income = monthlySales * 0.09 + 500;
    } else if (monthlySales >= 10000 && monthlySales < 20000) {
        income = monthlySales * 0.05 + 450;
    } else {
        income = monthlySales * 0.03 + 400;
    }
    cout << "Income: " << income << endl;
    return 0;
}