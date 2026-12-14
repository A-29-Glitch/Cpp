#include<iostream>
using namespace std;
int main(){
    int num = 10;
    int* ptr = &num; //Pointer stores address of num
    int &ref = num; //Reference to num
    cout << "Value: " << *ptr << endl;
    cout << "Value: " << ref;
    return 0;
}