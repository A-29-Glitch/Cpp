#include <iostream>
using namespace std;
int main(){
    int number;
    for (int i = 0; i<3; i++){
        cout << "Happy New Year\n";
    };
    do //Do some block of code first, then repeat if condition is true
    {
        cout << "Enter a positive Number";
        cin >> number;
    }while (number < 0);

    while (number < 100){
        cout << " Hello\n";
    }
    
    return 0;

}