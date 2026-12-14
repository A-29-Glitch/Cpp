#include<iostream>
using namespace std;
int main(){

    int arr[5] = {1,2,3,4,5};
    int arr1[] = {6,7,8,9,10};
    int n = sizeof(arr) / sizeof(arr[0]);

    for(int i=0;i<5;i++){
        cout << arr[i] << " " << endl;
    }
    for (int i = 0; i < n; i++){
        cout << arr1[i] << " " << endl;
    }
    cout << arr[3] << " " << endl;
    arr[0] = 90;
    cout << arr[0];
}