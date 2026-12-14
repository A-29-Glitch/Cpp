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
    }while (number > 0);

    int j = 1;
    while (j < 10){
        cout << " Hello\n";
        j ++;
    }

    // Range based for loops

    int arr[] = {1,2,3,4,5};
    for (int x: arr){
        cout << x<< " ";
    }
    
    return 0;

}