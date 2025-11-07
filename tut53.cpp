//this pointer in c++-------------------------------------------

#include<iostream>
using namespace std;
class A{
    int a;
    public:
    void setData(int a){
       // A & setData(int a){
         // a= a //this will give error and ahoe garbage value
            this->a = a;    //it is a pointer which point the object use to invoke the member function-------
           // return *this;
        }

        void getData(){
            cout<<"The value of a is "<<a<<endl;
        }
};

    int main(){
    A a;
    a.setData(4);
    a.getData();
    return 0;
}

    