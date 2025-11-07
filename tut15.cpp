#include<iostream>
using namespace std;

 //int sum(int a, int b){//ya hamesha phele rakha ga function prototype---------------------
//  int c = a+b;
//      return c;
//  }

// int main(){
//     int num1, num2;
//     cout<<"Enter first number"<<endl;
//     cin>>num1;
//     cout<<"Enter second number"<<endl;
//     cin>>num2;
//     cout<<"The sum is "<<sum(num1, num2);
//     return 0;
// }
//function prototype-------give confirmation that function is coming

//type function -name(argument)-----------------------------------

// int sum(int a , b);--not acceptable

// int sum(int a, int b);--acceptable
//  int sum(int,int);//---acceptable
//  void g(void);//--- will help to avoid writing cin again and again


// int main(){
//     int num1, num2;
//     cout<<"Enter first number"<<endl;
//     cin>>num1;
//     cout<<"Enter second number"<<endl;
//     cin>>num2;
//     //actual parameter ----- num1 and num2 are actual parameters-----value that pass to te function
//     cout<<"The sum is "<<sum(num1, num2);
//     g();
//     return 0;
// }

// int sum(int a, int b){
//     //formal parameter a and b will be taking value from actual parameter num1 and num2 
//  int c = a+b;
//     return c;
// }

// void g(){
//     cout<<"\nhello, good morning";
// }