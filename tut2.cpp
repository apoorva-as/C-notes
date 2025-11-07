#include <iostream>
using namespace std;
int main(){

//homework------------number of digit
// int n;
// cout<<"enter the digit : ";
// cin>>n;
// int count = 0;
// while(n>0){
//     n=n/10;
//     count++;
// }
// cout<<count;

//homework----------sum of digit

// int n;
// cout<<"enter the digit : ";
// cin>>n;
// int sum = 0;
// while(n!=0){
//     int ld = n%10;
//     sum += ld; ///sum = sum + ld;
//      n=n/10;
// }
// cout<<sum;

//homework----------product of digit

// int n;
// cout<<"enter the digit : ";
// cin>>n;
// int product = 1;
// while(n!=0){
//     int ld = n%10;
//     n=n/10;
//     product *= ld;
// }
// cout<<product;

//homework-----------print reverse of a given number

//first find last digit-then find r -multiply with 10- r+last digit
//n=1234  123 12
//r=0  0 4 40 430 432
//ld=4  3  2

// int n;
// cout<<"enter the digit : ";
// cin>>n;
// int r=0;
// while(n!=0){
//     int ld = n%10;
//     r *= 10;
//     r += ld;
//     n /= 10;
// }
// cout<<r;

//sum of digit-------------------- for loop sa or while loop

// int n;
// cout<<"enter the digit : ";
// cin>>n;
// int sum =0;
// for (int i = 1; i<= n; i++)
// {
//     sum += i;
// }
// cout<<sum;

// int n;
// cout<<"enter the digit :";
// cin>>n;
// int sum = 0;
// int i = 1;
// while(i<=n)
// {
//     sum = sum +i;
//     i = i+1;
// }
// cout<<"the value of sum is:"<<sum;

//factorial-------------

// int n;
// cout<<"enter the digit : ";
// cin>>n;
// int product=1;
// for (int i = 1; i<= n; i++)
// {
//     product *= i;
// }
// cout<<product;

//nesting of loop----------------------------

// int m;
// cout <<"enter the number of row : ";
// cin>>m;
// for (int i = 1; i <=m; i++)
// {
// cout<<" * ";
// }


//printing both row and coloum----------------[rectangle]

// int m;
// cout <<"enter the number of row : ";
// cin>>m;
// int n;
// cout<<"enter value of coloum : ";
// cin>>n;
// for (int i = 1; i <=m; i++)
// { for (int j = 1; j <= n; j++)
// {
//     cout<<" * ";
// }
// cout<<endl;

// }

//printin square-----------------

// int n;
// cout<<"enter value of coloum : ";
// cin>>n;
// for (int i = 1; i <=n; i++)
// { for (int j = 1; j <= n; j++)
// {
//     cout<<" * ";
// }
// cout<<endl;

//}

//printing number in square---------------------
// int n;
// cout<<"enter value of coloum : ";
// cin>>n;
// for (int i = 1; i <=n; i++)
// { for (int j = 1; j <= n; j++)
// {
//     cout<<j<<" ";
// }
// cout<<endl;

// }


// int n;
// cout<<"enter value of coloum : ";
// cin>>n;
// for (int i =1; i<= n; i++)
// { for (int j = 1; j<= n; j++)
// {
//     cout<<i<<" ";
// }
// cout<<endl;

// }

//printing alphabeat---------------------

// int n;
// cout<<"enter value of square : ";
// cin>>n;
// for (int i = 1; i <=n; i++)
// { for (int j = 1; j <= n; j++)
// {
//     cout<<(char)(j+64)<<" ";
// }
// cout<<endl;

// }


// int n;
// cout<<"enter value of square : ";
// cin>>n;
// for (int i = 1; i <=n; i++)
// { for (int j = 1; j <= n; j++)
// {
//     cout<<(char)(i+64)<<" ";
// }
// cout<<endl;

// }

//different type of pattern-----------------

// int n;
// cout<<"enter value of rows : ";
// cin>>n;
// for (int i = 1; i <=n; i++)
// { for (int j = 1; j <= i; j++)
// {
//     cout<<" * ";
// }
// cout<<endl;

// }

// int n;
// cout<<"enter value of rows : ";
// cin>>n;
// for (int i = 1; i <=n; i++)
// { for (int j = 1; j <= i; j++)
// {
//     cout<<j<<" ";
// }
// cout<<endl;

// }

//flip triangle------------

// int n;
// cout<<"enter value of rows : ";
// cin>>n;
// for (int i = 1; i <=n; i++)
// { for (int j = 1; j <=n-i+1; j++)
// {
//     cout<<" * ";
// }
// cout<<endl;

// }


// int n;
// cout<<"enter value of rows : ";
// cin>>n;
// for (int i = 1; i <=n; i++)
// { for (int j = 1; j <= i; j++)
// {
//     cout<<j<<" ";
// }
// cout<<endl;

// }


// int n;
// cout<<"enter value of rows : ";
// cin>>n;
// for (int i = 1; i <=n; i++)
// { for (int j = 1; j <=2*i-1; j+=2)
// {
//     cout<<j<<" ";
// }
// cout<<endl;

// }

// int n;
// cout<<"enter value of rows : ";
// cin>>n;
// for (int i = 1; i <=n; i++){
// int a = 1;
//  for (int j = 1; j<= i; j++)
// {
//     cout<<a<<" ";
//     a +=2;
// }

// cout<<endl;

// }


// int n;
// cout<<"enter value of rows : ";
// cin>>n;
// for (int i = 1; i <=n; i++){
// int a = 1;
//  for (int j = 1; j<= i; j++)
// {
//     cout<< 2*j-1 <<" ";
    
// }
// cout<<endl;

// }

//fluid triangle-------

// int n;
// cout<<"enter value of rows : ";
// cin>>n;
// int a = 1;
// for (int i = 1; i <=n; i++){
//  for (int j = 1; j<= i; j++)
// {
//     cout<<a<<" ";
//     a ++;
// }

// cout<<endl;

// }


//zero one triangle--------------

//  int n;
// cout<<"enter value of rows : ";
// cin>>n;
// for (int i = 1; i <=n; i++){
//  for (int j = 1; j<= i; j++)
// {
//     if ((i+j)%2==0) cout<<1<<" ";
//     else cout<<0<<" ";
    
// }
// cout<<endl;
// }

// print star and hash--------------


//  int n;
// cout<<"enter value of rows : ";
// cin>>n;
// int mid = n/2 + 1;
// for (int i = 1; i <=n; i++){
//  for (int j = 1; j<= n; j++)
// {
//     if (i==mid || j==mid) cout<<" * ";
//     else cout<<" # ";
    
// }
// cout<<endl;
// }

//only star---------------

//  int n;
// cout<<"enter value of rows : ";
// cin>>n;
// int mid = n/2 + 1;
// for (int i = 1; i <=n; i++){
//  for (int j = 1; j<= n; j++)
// {
//     if (i==mid || j==mid) cout<<"* ";
//     else cout<<"  ";
    
// }
// cout<<endl;
// }


// int n;
// cout<<"enter value of rows : ";
// cin>>n;
// for (int i = 1; i <=n; i++){
//  for (int j = 1; j<= n; j++)
// {
//     if (i==n || j==n )  cout<<"* ";
//     else cout<<"  ";
    
// }
// cout<<endl;
// }


// int n;
// cout<<"enter value of rows : ";
// cin>>n;
// for (int i = 1; i <=n; i++){
//  for (int j = 1; j<= n; j++)
// {
//     if (i==j || i+j ==n+1 )  cout<<"* ";
//     else cout<<"  ";
    
// }
// cout<<endl;
// }


//loop inside loop

// int n;
// cout<<"enter value of rows : ";
// cin>>n;
// for (int i = 1; i <=n; i++){//row
//  for (int j = 1; j<=n-i+1 ; j++){//space
//  cout<<" ";
//  }
// {
//     for (int j=1;j<=i ;j++ )  
//     cout<<"* ";

    
// }
// cout<<endl;
// }

//function-----------------------------
// next in tut3.cpp

















}



