#include <iostream>
using namespace std;

int main(){
    int month, day;
    cout << "Enter month (1-12): ";
    cin >> month;
    cout << "Enter day (1-31): ";
    cin >> day;
    switch (month) {
        case 1:
            if (day >= 20) {
                cout << "Zodiac sign for January " << day << " is Aquarius." << endl;
            } else {
                cout << "Zodiac sign for January " << day << " is Capricorn." << endl;
            }
            break;
        case 2:
            if (day >= 19) {
                cout << "Zodiac sign for February " << day << " is Pisces." << endl;
            } else {
                cout << "Zodiac sign for February " << day << " is Aquarius." << endl;
            }
            break;
        case 3:
            if (day >= 21) {
                cout << "Zodiac sign for March " << day << " is Aries." << endl;
            } else {
                cout << "Zodiac sign for March " << day << " is Pisces." << endl;
            }
            break;
        case 4:
            if (day >= 20) {
                cout << "Zodiac sign for April " << day << " is Taurus." << endl;
            } else {
                cout << "Zodiac sign for April " << day << " is Aries." << endl;
            }
            break;
        case 5:
            if (day >= 21) {
                cout << "Zodiac sign for May" << " " << day << " is Gemini." << endl;
            } else {
                cout << "Zodiac sign for May" <<" " << day << " is Taurus." << endl;
            }
            break;
        case 6:
            if (day >= 21) {
                cout << "Zodiac sign for June" << " " << day <<" is Cancer." << endl;
            } else {
                cout <<"Zodiac sign for June" << " "<< day <<" is Gemini."<< endl;
            }
            break;
        case 7:
            if (day >= 23) {
                cout << "Zodiac sign for July" << " " << day << " is Leo." << endl;
            } else {
                cout << "Zodiac sign for July " << day << " is Cancer." << endl;
            }
            break;
        case 8:
            if (day >= 23) {
                cout << "Zodiac sign for August" << " " << day << " is Virgo."<< endl;
            } else {
                cout <<"Zodiac sign for August " << " " << day << " is Leo." << endl;
            }
            break;
        case 9:
            if (day >= 23) {
                cout << "Zodiac sign for September" << " " << day << " is Libra." << endl;
            } else {
                cout << "Zodiac sign for September " << " " << day << " is Virgo." << endl;
            }
            break;
        case 10:
            if (day >= 23) {
                cout << "Zodiac sign for October" << " " << day << " is Scorpio." << endl;
            } else {
                cout << "Zodiac sign for October" << " " << day << " is Libra." << endl;
            }
            break;
        case 11:
            if (day >= 22) {
                cout << "Zodiac sign for November" << " " << day << " is Sagittarius." << endl;
            } else {
                cout << "Zodiac sign for November" << " " << day << " is Scorpio." << endl;
            }
            break;
        case 12:
            if (day >= 22) {
                cout << "Zodiac sign for December" << " " << day << " is Capricorn." << endl;
            } else {
                cout << "Zodiac sign for December" << " " << day << " is Sagittarius." << endl;
            }
            break;
        default:
            cout << "Invalid month entered." << endl;
    }
    return 0;
}