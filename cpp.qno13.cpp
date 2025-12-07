#include <iostream>
using namespace std;

int main() {
    float millimeters;
    cout << "Enter length in millimeters: ";
    cin >> millimeters;
    
    float inches = millimeters / 25.4;
    cout << millimeters << " mm = " << inches << " inches" << endl;
    return 0;
}
