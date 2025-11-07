// there are two type of header file
// system header file:come with compiler
// user header file:written by programer
//#include "this.h" this will creat error if it is not in corrent directory 
#include<iostream>
using namespace std;

int main(){
    int a=4, b=5;
    cout<<"oprator in c++:"<<endl;
    cout<<"folloing are the type of operator in c++"<<endl;
    
    // arithmetic operators
    cout<<"the value of a+b is"<<a+b<<endl;
 cout<<"the value of a-b is"<<a-b<<endl;
  cout<<"the value of a*b is"<<a*b<<endl;
 cout<<"the value of a/b is"<<a/b<<endl;
  cout<<"the value of a%b is"<<a%b<<endl;
 cout<<"the value of a++ is"<<a++<<endl;
 cout<<"the value of a-- is"<<a--<<endl;
  cout<<"the value of ++a is"<<++a<<endl;
   cout<<"the value of --a is"<<--a<<endl;

//    assigment operator : is used to assign value to variable
// int a=3 ,b=9
// char d="d";

// comparison operator
cout<<"following are the comparison operator in c++" <<endl;
cout<<"the value of a==b is "<<(a==b)<<endl;
cout<<"the value of a!=b is "<<(a!=b)<<endl;
cout<<"the value of a>=b is "<<(a>=b)<<endl;
cout<<"the value of a<=b is "<<(a<=b)<<endl;
cout<<"the value of a<b is "<<(a<b)<<endl;
cout<<"the value of a>b is "<<(a>b)<<endl;


// logical operator
cout<<"folloing are the logical operator in c++ "<<endl;
cout<<"the value of ((a==b)&& (a<b)) is "<<((a==b) && (a<b))<<endl;
cout<<"the value of ((a==b)|| (a<b)) is "<<((a==b) || (a<b))<<endl;
cout<<"the value of (!(a==b)) is "<<(!(a==b))<<endl;
        return 0;
}