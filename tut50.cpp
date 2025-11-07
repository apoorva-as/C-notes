
//pointer with respect to classes and base----------------------------

#include<iostream>
using namespace std;

int main(){
    //basic example--------
    int a= 4;
    int*ptr = &a;
    *(ptr) = 999;
    cout<<"the value of a is "<<*(ptr)<<endl;

//new keyword -------------------
//int *p = new int(40);
float *p = new float(40.67);
cout<<"the value at address p is "<<*(p)<<endl;

//arry----------------------
int *arr = new int[3];
arr[0] = 10;
arr[1] = 56;
arr[2] = 30;
//delete[] arr;
*(arr+1) = 20;
    cout << "The value of arr[0] is " << arr[0] << endl;
    cout << "The value of arr[1] is " << arr[1] << endl;
    cout << "The value of arr[2] is " << arr[2] << endl;
   

    return 0;
}