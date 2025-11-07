//#include <iostream>

// int main() {
//     std::cout << "hello world";
//     return 0;
// }

//college walla c++--------

#include <iostream>
using namespace std;
int main(){

//variable---------

    // int x = 5;
    // cout <<x<<endl;
    // x = 7;
    // cout<<"x"<<endl;//ya bas x print kara ga
    // cout<<x<<endl;//or ya x ki value ko difference ha
    // x = x+7;
    // cout<<x<<endl;
    // x +=7;//it is as same as above x+7
    // cout<<x<<endl;

//airthametic operation-----

//  int x = 5;
//  int y = 2;
//  cout<<x+y<<endl;
//  cout<<x/y<<endl;//issue will show round off

//float----

// float x = 3.5;
// float y = 2.1;
// cout<<x+y<<endl;
// cout<<x/y<<endl;

// float x = 3;
// float y = 2;
// cout<<x+y<<endl;
// cout<<x/y<<endl;//now this will show decimal value not round off

//increment or decrement----------

// int x = 5;
// cout<<x<<endl;
// --x;
// cout<<x<<endl;

//area of squre-----

// float l = 4.9;
// float b = 5.5;
// cout<<"area is :  ";
// cout<<l*b<<endl;

//variable writing rule---
//int _1 = 3;
//cout<<_1<<endl;
//int 1x = 3;//this is not correct
//int x1 = 3;//this is correct 
//cout<<x1<<endl;
 //int x,y = 3,5;//this is not correct

 //user input------------

// int x;
// cout<<"square of number"<<endl;
// cin>>x;
// cout<<x*x;

// int x ;
// cout<<"1 number input"<<endl;
// cin>>x;
// int y ;
// cout<<"2 number input"<<endl;
// cin>>y;
// float z;
// cout<<"3 number input"<<endl;
// cin>>z;

//modulus operator-----------

// int x = 8;
// int y = 3;
// cout<<x%y;

//typecasting---------

// int x;
// cin>>x;
// float y = (float)x;
// cout<<y/2;

//character

// char x = 'a';
// cout<<x;

// char ch;
// cin>>ch;
// cout<<(int)ch;//char to int

// int x;
// cin>>x;
// cout<<(char)x;//int to char

//cout<< 7/22*(3.14+2)*3/5;//question----

//float concept
// cout<<5/2;
// cout<<5.0/2;
// cout<<5/2.0;
// cout<<5.0/2.0;

//if else statement-------------


// int n;
// cin>>n;
// if(n%2==0) cout<<"even number";
// if(n%2!=0) cout<<"odd number";

// int n;
// cin>>n;
// if(n%2==0) 
// cout<<"even number";
// else
//  cout<<"odd number";
// cout<<"hello\n";


// int n;
// cout<<"enter n : ";
// cin>>n;
// if(n%2==0){
//     cout<<"even number";
// }
// else{
//     cout<<"odd number\n";
//     cout<<"wow";
// }
 
 //homework--------

// int cp ;
// cout<<"enter the value of cost price : ";
// cin>>cp;
// int sp;
// cout<<"enter the value of selling price : ";
// cin>>sp;
// if(sp>cp){
//     cout<<"profit : "<<sp-cp;
// }
// else if(sp<cp){
//     cout<<"loss : "<<cp-sp;
// }
// if(sp==cp){
//     cout<<"no profit or loss";
// }

//homework------

// int le ;
// cout<<"length of rectangle : ";
// cin>>le;
// int br;
// cout<<"breath of rectangle : ";
// cin>>br;
// int area;
// area = le*br;
// int perimeter;
// perimeter = 2*(le+br);
// if(area>perimeter){
//     cout<<"area is big : " ;
// }
// else{
//     cout<<"perimeter is big : " ;

// }

//multiple condition--------

// int n;
// cout<<"enter n : ";
// cin>>n;
// if(n>99 and n<1000) //in place of and we can write &&
// {cout<<"3 digit number";}
// else
//  {cout<<"not 3 digit number";}

//and-------------
//  int n;
// cout<<"enter n : ";
// cin>>n;
// if(n%5==0 && n%3==0) //in place of and we can write &&
// cout<<"divisible by 5 and 3";
// else
//  cout<<"not divisible";

//or--------------------
//  int n;
// cout<<"enter n : ";
// cin>>n;
// if(n%5==0 or n%3==0) 
// cout<<"divisible by 5 and 3";
// else
//  cout<<"not divisible";

//homework---------

// int a,b,c;
// cout<<"first side : ";
// cin>>a;
// cout<<"second side : ";
// cin>>b;
// cout<<"third side : ";
// cin>>c;
// if((a+b)>c and (b+c)>a and (c+a)>b){
//     cout<<"valid triangle";
// }
// else{
//     cout<<"invalid triangle";
// }

//homework---------

// int a,b,c;
// cout<<"first number : ";
// cin>>a;
// cout<<"second number : ";
// cin>>b;
// cout<<"third number : ";
// cin>>c;
// if(a<b,a<c){
//     cout<<"a is smallest";
// }
// else if(b<a,b<c){
//     cout<<"b is smallest";
// }
// else{
//     cout<<"c is smallest";
// }

//homework-------

//  int n;
// cout<<"enter n : ";
// cin>>n;
// if ((n%5==0 or n%3==0) and (n%15!=0) )
// cout<<"divisible by 5 and 3";
// else
//  cout<<"not divisible by 15";

//nested loop-----------

// int a,b,c;
// cout<<"first number : ";
// cin>>a;
// cout<<"second number : ";
// cin>>b;
// cout<<"third number : ";
// cin>>c;
// if(a>b){
//     if(a>c){
//     cout<<a<<"is greatest";
// }
// else{
//     cout<<c<<"is greatest";
// }
// }
// else{
//     if(b>c){
//         cout<<b<<"is greatest";
//     }
//     else{
//         cout<<c<<"is greatest";
//     }


//if else leader----------
// int n;
// cout<<"enter marks : ";
// cin>>n;
// if(n>=81 and n<=100){
//     cout<<"very good";
// }
// else if(n>=61){
//     cout<<"good";
// }
// else if(n>=41){
//     cout<<"average";
// }
// else{
//     cout<<"fail";
// }

//ternary operator type of if else operator------------

// int n;
// cout<<"enter n : ";
// cin>>n;
// //(condition) ? if true : if false ;
// (n%2==0) ? cout<<"even" : cout<<"odd";


//simple calculator------

// int n1;//number1
// cin>>n1;
// char op;//operator
// cin>>op;
// int n2;//number 2
// cin>>n2;
// if(op=='+')cout<<n1+n2;
// if(op=='-')cout<<n1-n2;
// if(op=='*')cout<<n1*n2;
// if(op=='/')cout<<n1/n2;

 //switch case type of if else operation-----------

//not so important------------------------
 


//loop-------------{for loop}

// for (int i = 1; i <= 10; i++)
// {
//     cout<<"hello world"<<endl;
// }

// for (int i = 1; i <= 100; i++)
// {
//     cout<<i<<" ";
// }

//--------------------------

// for (int i = 100; i>=1; i--)
// {
//     cout<<i<<" ";
    
// }

//condition in loop----------------

// for (int i = 1; i <= 100; i++)
// {
//     if(i%2==0)  cout<<i<<" ";
// }

//same as above----------

// for (int i = 2; i<= 100; i=i+2)
// { cout<<i<<" ";
// }

//-----------------

// for (int i ='n'; i<='10*n'; i=i+'n')
// {
//     cout<<i<<" ";
// }

//AP related question-------------
// int n;
// cout<<"enter number n : ";
// cin>>n;
// for (int i = 1; i <=2*n-1; i+=2)
// {
//     cout<<i<<" ";
// }

//different method---------

// int a= 4;
// for(int i=1; i<='n' ;i++){
//     cout<<a<<" ";
//     a = a+ 3;
// }

//factor of number with loop---------

// int n;
// cout<<"enter n : ";//forward
// cin>>n;
// for (int i = 1; i <=n; i++)
// {
//     if (n%i==0)cout<<i<<" ";
    
// }


// int n;
// cout<<"enter n : ";//backward 
// cin>>n;
// for (int i = n; i >=1; i--)
// {
//     if (n%i==0)cout<<i<<" ";
    
// }



//highest factor--------

// int n;//this not a good code
// cout<<"enter n : ";
// cin>>n;
// int f=1;//this will store highest factor
// for (int i = 1; i<n; i++)
// {
//     if (n%i==0) f = i ;
    
// }
// cout<<f;

//write factor in opposit direction with loop and condition--------

// int n;
// cout<<"enter n : ";
// cin>>n;
// for (int i = n; i >=1; i--)
// {
//     if (n%i==0)
//     {cout<<i<<" ";
//    // break; 
    

// }
// }

//to get out of the loop----------

// int n;
// cout<<"enter n : ";
// cin>>n;
// for (int i = n; i >=1; i--)
// {
//     if (n%i==0)
//     {cout<<i<<" ";
//     break; //to get out off the loop
    

// }
// }

//homework check no is composit-----------
 
// int n;
// cout<<"enter n : ";
// cin>>n;
// for (int i = 2; i<=n/2; i++)
// {
//     if (n%i==0)
//     {cout<<"composite";
//     break; //to get out off the loop
    

// }
// }


// check composit ,prime

// int n;
// cout<<"enter n : ";
// cin>>n;
// bool flag = true;//true means prime 
// for (int i = 2; i<=n/2; i++)
// {
//     if (n%i==0)
//     {
//         flag = false;//means composit
//     break; //to get out off the loop
//     }
// }
// if(n==1)cout<<"neither prime nor composite";
// else if(flag==true)cout<<"prime";
// else cout<<"composit";

//continue----------------
//if----

// for (int i = 1; i<=20 ; i++)
// {
//     if (i!=8 && i!=5)
//     cout<<i<<" "; 
//     }
// }

//if continue----------

// for (int i = 1; i<=20 ; i++)
// {
//     if (i== 8 && i== 5) continue;
//     cout<<i<<" "; 
//     }


//while loop--------------------

// int i=1;
// while ( i<=20 )
// {
//     cout<<i<<" ";
//     i++;
//     }


//for loop in form of while loop-----------

// int i = 1;
// for (; i<=20 ;)
// {
//     cout<<i<<" "; 
//     i++;
//     }


//do while loop-------------[ak bar to chala ga]

// int i=11;
// do
// {
//     cout<<i<<" ";
// } 
// while (i<=10);
}

//next file in tut2.cpp
 
 






























