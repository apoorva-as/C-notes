#include<iostream>
using namespace std;


//inheritance---------------------------------------------------


// Base Class
class Employee
{
public:
    int id;
    float salary;
    Employee(int inpId)
    {
        id = inpId;
        salary = 34.0;
    }
     Employee(){}
};

 // Derived Class syntax
//class {{derived-class-name}} : {{visibility-mode}} {{base-class-name}}
//{
   // class members/methods/etc...
//}

//NOTE----------
//1.defult visibility mode is private
//2.public visibility mode: public members of the base class become public member of the derived class
//3.privet visibility mode : public member of the base class become privet member of the derive class
//4.privet member are never inherited

//creating a programmer class derive from employee base class

class Programmer : public Employee
{
public:
    int languageCode;
    Programmer(int inpId)
    {
        id = inpId;
        languageCode = 9;
    }
    void getData(){
        cout<<id<<endl;
    }
};

int main()
{
    Employee harry(1), rohan(2);
    cout << harry.salary << endl;
    cout << rohan.salary << endl;
    Programmer skillF(10);
    cout << skillF.languageCode<<endl;
    cout << skillF.id<<endl;
    skillF.getData();

    return 0;
}
 

