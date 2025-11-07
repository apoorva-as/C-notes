/*
Exercise Question
Create 2 classes:
    1. SimpleCalculator - Takes input of 2 numbers using a utility function and performs +, -, *, / and displays the results using another function.
    2. ScientificCalculator - Takes input of 2 numbers using a utility function and performs any four scientific operations of your choice and displays the results using another function.

    Create another class HybridCalculator and inherit it using these 2 classes:
    Q1. What type of Inheritance are you using?
    Q2. Which mode of Inheritance are you using?
    Q3. Create an object of HybridCalculator and display results of the simple and scientific calculator.
    Q4. How is code reusability implemented?
*/

#include<iostream>
#include<cmath>
using namespace std;

// class simplecalc{
//     protected:
//     float a,b;
//     public:
//     simplecalc(float x,float y){
//         a=x;
//         b=y;
//     }
    

// void show(){
//     cout<<"the sum of "<<a<<" and "<<b<<" is "<<a+b<<endl;
//     cout<<"the sum of "<<a<<" and "<<b<<" is "<<a-b<<endl;
//     cout<<"the sum of "<<a<<" and "<<b<<" is "<<a*b<<endl;
//     cout<<"the sum of "<<a<<" and "<<b<<" is "<<a/b<<endl;
//     }
// };
// class scientificcalc{
//     protected:
//     float a,b;
//     public:
//     scientificcalc(float x,float y){
//         a=x;
//         b=y;
//     }
//     void display(){
//             cout<<"The square root of x is "<<sqrt(a)<<endl;
//             cout<<"The square root of y is "<<sqrt(b)<<endl;
//             cout<<"The cube root of x is  "<<cbrt(a)<<endl;
//             cout<<"The cube root of y is "<<cbrt(b)<<endl;
   
// }
// };
// class hybridcalc: public simplecalc, public scientificcalc{
//     protected:
//         float a,b;
//     public:
//         hybridcalc(float x, float y):simplecalc(x,y),scientificcalc(x,y){
//            a=x;
//            b=y; 
//         }
       
//         void calcfunc(){
//             show();
//             display();
//         }
// };
// int main(){
//         float x,y;
//         cout<<"Enter 1st number: ";
//         cin>>x;
//         cout<<"Enter 2nd number: ";
//         cin>>y;
//         hybridcalc apoorva(x,y);
//         apoorva.calcfunc();
//     return 0;
// }

//different way to solve--------------------------

class SimpleCalculator {
    int a, b;
    public:
        void getDataSimple()
        {
            cout<<"Enter the value of a"<<endl;
            cin>>a;
            cout<<"Enter the value of b"<<endl;
            cin>>b;
        }

        void performOperationsSimple(){
            cout<<"The value of a + b is: "<<a + b<<endl;
            cout<<"The value of a - b is: "<<a - b<<endl;
            cout<<"The value of a * b is: "<<a * b<<endl;
            cout<<"The value of a / b is: "<<a / b<<endl;
        }
};
class ScientificCalculator{
    int a, b;

    public:
        void getDataScientific()
        {
            cout << "Enter the value of a" << endl;
            cin >> a;
            cout << "Enter the value of b" << endl;
            cin >> b;
        }

        void performOperationsScientific()
        { 
            cout << "The value of cos(a) is: " << cos(a) << endl;
            cout << "The value of sin(a) is: " << sin(a) << endl;
            cout << "The value of exp(a) is: " << exp(a) << endl;
            cout << "The value of tan(a) is: " << tan(a) << endl;
        }
};
class HybridCalculator : public SimpleCalculator, public ScientificCalculator{
    
};
int main()
{
    HybridCalculator calc;
    calc.getDataScientific();
    calc.performOperationsScientific();
    calc.getDataSimple();
    calc.performOperationsSimple();
    
    return 0;
}
