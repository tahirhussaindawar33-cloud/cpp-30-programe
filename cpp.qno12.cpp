#include <iostream>
using namespace std;

int main() {
    const float PI = 3.1417;
    float radius, height;
    
    cout << "Enter radius of cylinder: ";
    cin >> radius;
    cout << "Enter height of cylinder: ";
    cin >> height;
    
    float volume = PI * radius * radius * height;
