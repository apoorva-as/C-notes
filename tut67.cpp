

#include<iostream>
using namespace std;
 
float funcAverage(int a, int b){
    float avg= (a+b)/2.0; 
    return avg;
}
template<class T1, class T2>
float funcAverage(T1 a, T2 b){
    float avg= (a+b)/2.0; 
    return avg;
}

//swaping of number-----------

template <class T>
void swapp(T &a, T &b) //here swapp due to its stander name-----
{
    T temp = a;
    a = b;
    b = temp;
}


int main(){
    float a;
    a = funcAverage(5,2);
    printf("The average of these numbers is %f \n",a); //this is same as cout
    int x = 5, y= 7;
    swap(x,y);
    cout<<x<<endl<<y;
    return 0;
}
