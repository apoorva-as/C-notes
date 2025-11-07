
//virtual function-----------------------------------------

//virtual function help in running when base class pointer indicate derive class so it run base class pointer only but with the help of virtual function we can easily run the pointer of base class to derive class
#include<iostream>
using namespace std;

class BaseClass{
    public:
        int var_base=1;
        virtual void display(){  //this virtual will help to get derived pointer value
            cout<<"1 Dispalying Base class variable var_base "<<var_base<<endl;
        }
};

class DerivedClass : public BaseClass{
    public:
            int var_derived=2;
            void display(){
                cout<<"2 Dispalying Base class variable var_base "<<var_base<<endl;
                cout<<"2 Dispalying Derived class variable var_derived "<<var_derived<<endl;
            }
};
int main(){
    BaseClass * base_class_pointer;
    BaseClass obj_base;
    DerivedClass obj_derived;

    base_class_pointer = &obj_derived;  //this is default behavior but after virtuall it will not show
    base_class_pointer->display();
    return 0;
}






















