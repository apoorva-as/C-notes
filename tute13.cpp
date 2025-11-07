#include<iostream>
using namespace std;

int main(){
    int marks[] = {23, 45, 56, 89};
// cout<<marks[0]<<endl;
// cout<<marks[1]<<endl;
// cout<<marks[2]<<endl;
// cout<<marks[3]<<endl;

// //different way to write arrys-----------------------------

//  int mathMarks[4];
//     mathMarks[0] = 2278;
//     mathMarks[1] = 738;
//     mathMarks[2] = 378;
//     mathMarks[3] = 578;

//marks[2] = 455;------you can change the value--------------------
//     cout<<"These are math marks"<<endl;
//     cout<<mathMarks[0]<<endl;
//     cout<<mathMarks[1]<<endl;
//     cout<<mathMarks[2]<<endl;
//     cout<<mathMarks[3]<<endl;


//     //with the help of loop--------------------------

//     for (int i = 0; i < 4 ; i++)
//     {
//         cout<<"the value of marks "<<i<<" is"<<marks[i]<<endl;
//     }
    

    //do same using while and do-while loop-------------------------

//   int i = 0;
  // int arr[5] = {98, 43, 45, 51, 76};
//     cout<<"Challenge Accepted Let's Begin "<<endl;
//     cout<<"Using While Loop Printing the value of Elements : - "<<endl;
//     while (i < 5)
//     {
//         cout << "The value of Element arr[" << i << "] is : " << arr[i] << endl;
//         i++;
//     }

//using do loop-------------------------------
    
    //  int j = 0;
    // cout<<"Using Do-While Loop Printing the value of Elements : - "<<endl;
    // do
    // {
    //     cout << "The value of Element arr[" << j << "] is : " << arr[j] << endl;
    //     j++;
    // } while (j < 5);




    //pointer and arrays-----------------

//     int* p = marks;
// cout<<"The value of marks[0] is "<<*p<<endl;
  
  
//   cout<<*(p++)<<endl;
//   cout<<*(++p)<<endl;
//     cout<<"The value of *p is "<<*p<<endl;
//     cout<<"The value of *(p+1) is "<<*(p+1)<<endl;
//     cout<<"The value of *(p+2) is "<<*(p+2)<<endl;
//     cout<<"The value of *(p+3) is "<<*(p+3)<<endl; 
 
    return 0;
}