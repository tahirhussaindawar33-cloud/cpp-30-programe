#include <iostream>
using namespace std;

int main() {
    int x, y;
    cout << "Enter two numbers: ";
    cin >> x >> y;
    
    cout << "Before: x = " << x << ", y = " << y << endl;
    
    // Interchange without temporary variable
    x = x + y;
    y = x - y;
    x = x - y;
    cout << "After: x = " << x << ", y = " << y << endl;
    return 0;
}
    
    
