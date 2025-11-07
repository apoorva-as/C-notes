#include<iostream>
using namespace std;


 /*
Syntax for initialization list in constructor:-------------------------------
constructor (argument-list) : initilization-section
{
    assignment + other code;
}

class test {
    int a;
    int b;
    public:
    test(int i,intj) : a(i), b(j)
}

*/

class test
{
    int a;
    int b;
    public:
      test(int i,int j) : a(i), b(j)
     //test(int i, int j) : a(i), b(i + j)
    //test(int i, int j) : b(j), a(i+b)      //this will give garbage value because a should be written first
    //test(int i, int j) : a(i), b(a + j)
      {
        cout<<"constructor executed"<<endl;
        cout<<"value of a is "<<a<<endl;
        cout<<"value of b is "<<b<<endl;
      }
};
int main(){

test t(4,6);

    return 0;
}