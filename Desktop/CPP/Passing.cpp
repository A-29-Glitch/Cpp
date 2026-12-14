#include <iostream>
using namespace std;

// pass by value
void byValue(int n){
    n += 5;
}

//Pass by pointer
void byPointer(int* n){
    if(n != nullptr){
        *n += 5;
    }
}

//Pass by reference 
void byReference(int& n){
    n += 5;
}

int main() {
    int x = 10;

    byValue(x);
    cout << "After value: " << x << '\n';

    byPointer(&x);
    cout << "After pointer: " << x << '\n';

    byReference(x);
    cout << "After reference: " << x << '\n';

    return 0;
}