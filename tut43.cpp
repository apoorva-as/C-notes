
//--------------------ambiguity resolution-------------------------------


#include<iostream>

using namespace std;
class Base1{
    public:
        void greet(){
            cout<<"How are you?"<<endl;
        }
};

class Base2{
    public:
        void greet()
        {
            cout << "Kaise ho?" << endl;
        }
};


class Derived : public Base1, public Base2{
   int a;
   public:
    void greet(){  //this is a way to show ambibuity--------
        Base2 :: greet();
    }
};
class B{
    public:
        void say(){
            cout<<"Hello world"<<endl;
        }
};

class D: public B{
    int a;
    // D's new say() method will override base class's say() method
    public:
        void say()
        {
            cout << "Hello my beautiful people" << endl;
        }
};


  //  int main(){
  // Ambibuity 1-------------------------------

    //  Base1 base1obj;
    //  Base2 base2obj;
    //  base1obj.greet();
    //  base2obj.greet();
    //  Derived d;                //this will run the line of base 2 as it is specifi in the derived class
    //  d.greet();

int main(){
    // Ambibuity 2-----------------------------
    B b;
    b.say();
                      //this will over write the sentence of b and write the sentence of d
    D d;
    d.say();

    return 0;
}





 