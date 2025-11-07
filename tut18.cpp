#include<iostream>
using namespace std;


//recursive function -------------------------------------calling it self


int fib(int n){//fibonacci sequence
    if(n<2){
        return 1;
    }
    return fib(n-2) + fib(n-1);
}

// int factorial(int n){
//     if (n<=1){
//         return 1;
//     }
//     return n * factorial(n-1);
// }

// int main(){
    //factorial of a number
    //3!=3*2*1=6
//     int a;
//     cout<<"Enter a number"<<endl;
//     cin>>a;
//     cout<<"The factorial of "<<a<< " is "<<factorial(a)<<endl;
//     return 0;
// }


int main(){
    int a;
    cout<<"Enter a number"<<endl;
    cin>>a;
    cout<<"The term in fibonacci sequence at position "<<a<< " is "<<fib(a)<<endl;
    return 0;
}