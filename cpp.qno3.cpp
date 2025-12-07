#include <iostream>
using namespace std;

int main() {
    int a = 5, b = 10;
    cout << "Before interchange: a = " << a << ", b = " << b << endl;
    
    int temp = a;
    a = b;
    b = temp;
    
    cout << "After interchange: a = " << a << ", b = " << b << endl;
