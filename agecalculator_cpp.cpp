#include <iostream>
#include <string>

using namespace std;

int main() {
    string name;
    int b_year, b_month, b_day;
    int c_year = 2026;
    int c_month = 3;
    int c_day = 31;

    cout << "Enter your Name: ";
    getline(cin, name);

    cout << "Enter your Birth Month (1-12): ";
    cin >> b_month;
    if (b_month < 1 || b_month > 12) {
        cout << "Invalid Month! Please Try Again.\n";
        return 0;
    }

    cout << "Enter your Birth Year: ";
    cin >> b_year;
    if (b_year > c_year) {
        cout << "Birth year cannot be in the future!\n";
        return 0;
    }

    cout << "Enter your Birth Day: ";
    cin >> b_day;
    if (b_day < 1 || b_day > 31) {
        cout << "Invalid Day! Please Try Again.\n";
        return 0;
    }
  
    int age = c_year - b_year;

  
    if (c_month < b_month || (c_month == b_month && c_day < b_day)) {
        age--;
    }

    cout << "\nYou are " << name << ", Currently " << age << " years old." << endl;

    return 0;
}
