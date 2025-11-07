#include<iostream>
using namespace std;

//this is used to make different things

// struct employee
// {
//     /* data */
//     int eId; 
//     char favChar; 
//     float salary; 
// };


// int main(){
//      struct employee harry;
//      harry.eId = 1;
//      harry.favChar = 'c';
//      harry.salary = 120000000;
//      cout<<"The value is "<<harry.eId<<endl; 
//      cout<<"The value is "<<harry.favChar<<endl; 
//      cout<<"The value is "<<harry.salary<<endl; 
//      return 0;
// }

// different way to write
 typedef struct employee //----by this we can write ep and avoid writing full
{
    /* data */
    int eId; //4
    char favChar; //1
    float salary; //4
} ep;

int main(){
ep harry;
    struct employee shubham;
    struct employee rohanDas;
    harry.eId = 1;
    harry.favChar = 'c';
    harry.salary = 120000000;
    cout<<"The value is "<<harry.eId<<endl; 
    cout<<"The value is "<<harry.favChar<<endl; 
    cout<<"The value is "<<harry.salary<<endl; 
    return 0;
}

//union 

// union money-------------------------------------------
// {
//     /* data */
//     int rice; //4
//     char car; //1
//     float pounds; //4
// };
// int main(){
//         union money m1;
//         m1.rice = 34;
//         cout<<m1.rice;
//         return 0;
// }

//enum------------------------value store
// int main(){
//     enum Meal{ breakfast, lunch, dinner};
//     Meal m1 = lunch;
//     cout<<m1;
//     return 0;
// }
    