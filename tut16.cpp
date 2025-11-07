#include<iostream>
using namespace std;

int sum(int a, int b){
    int c = a+b;
    return c;
}

//this will not swap a and b----------------
// void swap(int a, int b){ //temp a b
//     int temp = a;        //4   4  5   
//     a = b;               //4   5  5
//     b = temp;            //4   5  4 
// }

//Call by reference using pointers--------------------------this will swap
// void swapPointer(int* a, int* b){ //temp a b
//     int temp = *a;          //4   4  5   
//    *a = *b;               //4   5  5
//     *b = temp;            //4   5  4 
// }

// Call by reference using c++ pointer variable and int&
//int &-------------------------------------------
int swapReferanceVar(int &a, int &b){ //temp a b
   int temp = a;          //4   4  5   
    a = b;               //4   5  5
    b = temp;            //4   5  4
   // return a; 
}


int main(){
    int x =4, y=5;
//cout<<"the sum of 4 and 5 is"<<sum (a,b);

    cout<<"The value of x is "<<x<<" and the value of y is "<<y<<endl;

   // swap(x, y); //this will not swap a and b

  //  swapPointer (&x,&y);//this will swap a and b using pointer refernce

   //swapReferanceVar (x,y);//this will swap using reference variable 

    //swapReferenceVar(x,y) = 766;//this will swap a and b using refence variable

    cout<<"The value of x is "<<x<<" and the value of y is "<<y<<endl; 

    return 0;
}
