
//syntex for inheriting in multiple inheritance------------------


// class DerivedC: visibility-mode base1, visibility-mode base2
// {
//      Class body of class "DerivedC"
// };

#include<iostream>
using namespace std;

class base1{
    protected:
    int base1int;
    public:
    void set_base1int(int a)
    {
         base1int = a;
    }
};

class base2{
    protected:
    int base2int;
    public:
    void set_base2int(int a)
    {
        base2int = a;
    }
};

class base3{
    protected:
    int base3int;
    public:
    void set_base3int(int a)
    {
        base3int = a;
    }
};
class derived : public base1,public base2,public base3
{
    public:
    void show(){
        cout<<"the value of base1 is "<<base1int<<endl;
         cout<<"the value of base2 is "<<base2int<<endl;
          cout<<"the value of base3 is "<<base3int<<endl;
           cout<<"the sum of these value is "<<base1int +base2int +base3int<<endl;
         }
};

// /* the inherited derived class will loook something like this:
// data member:

// baselint()------>public
// baselint()------>public

// memeber function:
// set_base1lint()--->public
// set_base2lint()---->public
// set_show()----->public


// */

int main(){
    derived harry;
    harry.set_base1int(25);
     harry.set_base1int(5);
      harry.set_base1int(15);
       harry.show();
       return 0;
}
