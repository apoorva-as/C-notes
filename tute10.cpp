#include <iostream>

using namespace std;

int main(){

/* loop in c++:
1. for loop
2.while loop
3.do- while loop

*/


/* for loop in c++*/

//for just writing counting we have to type this long syntex for it we can apply for loop to just write it simply

// int i=1;
// cout<<i;
// i++;
// cout<<i;
// i++;
// cout<<i;
// i++;
// cout<<i;
// i++;
// cout<<i;
// i++;
// cout<<i;
// i++;
// cout<<i;
// i++;

//syntex for loop
//for (initialization; condition; updation)
//{
    //loop boby(c++code);

//}

// for (int i = 0; i < 40 ; i++)
// {
//     /* code */
//     cout<<i<<endl;
// }
/*while loop in c++*/
//syntex:
//while(condition);
//{
//     c++ statement;
// }


//printing 1 to 40 using while loop

 //int i=1;
 //while (i<=40){
   //  cout<<i<<endl;
     //i++;
 //}

//example of infinite while loop
// int i=1;
// while (true)
// {
//     cout<<i<<endl;
//     i++;
// }

/*do while loop in c++*/
//syntax:
//do
//{
//     c++statement;
// }

/* do while condition*/
// int i=1 ;
// do{
//     cout<<i<<endl;
//     i++;
// }while (false);


//printing table of 6 using do while loop
 int i=1;
 do{
     cout<<"6x"<<i<<"="<<6*i<<endl;
     i++;
 }while (i<=10);

//int num=1;
//int table=6;

//do{
   // cout<<"6x"<<num<<"="<<table*num<<endl;
  //  num++;
//} while(num<=10);



return 0;



}