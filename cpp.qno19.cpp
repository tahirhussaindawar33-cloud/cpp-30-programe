#include <iostream>
using namespace std;

int main() {
    int age;
    cout << "Enter your age in years: ";
    cin >> age;
    
    int ageInMonths = age * 12;
    int ageInDays = age * 365; // Approximation
    
    cout << "Age in months: " << 
    ageInMonths << endl;
    cout << "Age in days: " << ageInDays << endl;
    return 0;
}
