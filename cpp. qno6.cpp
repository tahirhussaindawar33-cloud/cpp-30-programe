#include <iostream>
using namespace std;

int main() {
    int age;
    cout << "Enter age in years: ";
    cin >> age;
    
    int ageInMonths = age * 12;
    cout << "Age in months: " << ageInMonths << endl;
    return 0;
}
