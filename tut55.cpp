
// pointer to derived class---------------------------------------

#include<iostream>
using namespace std;
class BaseClass{
    public:
        int var_base;
        void display(){
            cout<<"Dispalying Base class variable var_base "<<var_base<<endl;
        }
};

class DerivedClass : public BaseClass{
    public:
            int var_derived;
            void display(){
                cout<<"Dispalying Base class variable var_base "<<var_base<<endl;
                cout<<"Dispalying Derived class variable var_derived "<<var_derived<<endl;
            }
};

    int main(){

    //base class can be derive class pointer but it can only acess base class pointer only, not derived class pointer ----------

    BaseClass * base_class_pointer; //base class pointer
    BaseClass obj_base;
    DerivedClass obj_derived;
    base_class_pointer = &obj_derived; // Pointing base class pointer to derived class 
    base_class_pointer->var_base = 34;  // it will run base class pointer
    // base_class_pointer->var_derived= 134;       // Will throw an error we can not access derive class directly
    base_class_pointer->display();






    //derive class poiner can point both base and derived class pointer--------

    DerivedClass * derived_class_pointer;  //derive class pointer
    derived_class_pointer = &obj_derived;
    derived_class_pointer->var_base = 9448;  //derive class to base class
    derived_class_pointer->var_derived = 98;  //derive class to base class
    derived_class_pointer->display();

    return 0;
}
