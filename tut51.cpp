//pointer to object and arrow operation---------------------------------

#include<iostream>
using namespace std;

class Complex{
    int real, imaginary;
    public:
        void getData(){
            cout<<"The real part is "<< real<<endl;
            cout<<"The imaginary part is "<< imaginary<<endl;
        }

        void setData(int a, int b){
            real = a;
            imaginary = b;
        }

};
int main(){
//     Complex c1;
//     Complex *ptr = &c1;
//     Complex *ptr = new Complex;  //same as above
//    // (*ptr).setData(1, 54); 
//     ptr->setData(1,54);   //exactaly same as above
//    // (*ptr).getData(); 
//     ptr->getData();       //same as above


//arry of object----------------------------------------
  Complex *ptr = new Complex[4]; 
    ptr->setData(1,4);   
    ptr->getData();      





    return 0;
}
