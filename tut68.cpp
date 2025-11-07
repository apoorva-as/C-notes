
#include<iostream>
using namespace std;

//template <class T>
//class Harry
// {
// public:
//     T data;
//     Harry(T a)
//     {
//         data = a;
//     }
//     // void display()
//     // {
//     //     cout << data;
//     // }               //this is the way to write diplay in template----
// };


// template <class T>     
// class Harry
// {
// public:
//     T data;
//     Harry(T a)
//     {
//         data = a;
//     }
//     void display();      //this is the way to write another way to write the display function
// };
 
// template <class T> //this a way to write display function out side the class---
// void Harry<T> :: display(){
//     cout<<data;
// }

// int main()
// {
//     Harry<float>h(5.7);
//    // Harry<int> h(5.7);
//     cout << h.data << endl;
//     h.display();
//     return 0;
// }


//exact match function calling----------------------

 
void func(int a){
    cout<<"I am first func() "<<a<<endl;
}
 
template<class T>
void func1(T a){
    cout<<"I am templatised func() "<<a<<endl;
}
int main()
{
   // func(4);  //Exact match takes the highest priority so it will call first one
    func1(4);   //this is exact match of second one
    return 0;
}
