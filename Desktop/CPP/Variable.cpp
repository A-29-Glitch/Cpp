# include <iostream>
using namespace std;
int main(){
    int a = 1;
    double sales = 99.99;
    int x = 10;
    int y {3}; //Initialising the variable 
    // int y = x++; // x = 11, y = 10
    int z = ++x; // x = 11, z = 11
    cout << "I have " << z << "\n"; 
    cout << sales << endl;
    cout << y << endl;
    return 0;
}