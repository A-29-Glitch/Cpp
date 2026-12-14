#include <iostream>
using namespace std;
int getValue(){
    cout << "Enter an Integer: ";
    int num{};
    cin >> num;

    return num;
}

void printValues(int x, int y){
    cout << x << "\n";
    cout << y << "\n";
    cout << "The sum is:" << x + y << "\n";
}
int main(){
    int a { getValue() };
    int b {getValue()};
    cout << a  << "+" << b << "=" << a + b << "\n";
    printValues(24,12);
    return 0;

}

// Nested Functions are not allowed.