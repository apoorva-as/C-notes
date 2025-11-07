#include<iostream>

using namespace std;
// int glo = 6;
// void sum(){
//     int a;
//     cout<< glo;

// }
// int main(){
//     int glo =9;
//     glo = 78;

 // int a = 14;
//    //  int b = 15;
//    int a=14, b=15;
//    float pi=3.14;
//    char c='d';
//    bool k = true;
//    bool j = false;
  //  sum();
  // cout<<glo ;
//   // cout<<"\n the value of c is : "<<c;
//   // cout<<"\n the value of pi is: "<< pi ;
//  //  cout<<"\n this is tutorial 4 .\n here the vale of a is "<<a<<".\n the value of b is "<< b;
//     return 0;
//}


//college walla-------------------------------------

//2d arry---------------------------------

//int main(){
//     int arr[2][3];
// arr[0][0] = 6;
// arr[0][1] = 1;
// arr[0][2] = 3;
// arr[1][0] = 7;
// arr[1][1] = 1;
// arr[1][2] = 9;
// for (int i = 0; i < 2; i++)//row
// {
//     for (int j = 0; j < 3; j++)//coloum
//     {
//         cout<<arr[i][j]<<" ";
//     }
//     cout<<endl;
// }


//     int arr[2][3];
// arr[0][0] = 6;
// arr[0][1] = 1;
// arr[0][2] = 3;
// arr[1][0] = 7;
// arr[1][1] = 1;
// arr[1][2] = 9;
// for (int j = 0; j < 3; j++)//coloum
// {
//     for (int i = 0; i < 2; i++)//row
//     {
//         cout<<arr[i][j]<<" ";
//     }
//     cout<<endl;
// }

//initialisation of arry----------------------------------------------

// int arr[4][2] = {{2,4},{4,6},{8,9},{6,9}};
// int arr[4][2] = {2,4,4,6,8,9,6,9};
// int arr[][3] = {2,4,4,6,8,9,6,9};

//maximum number

// int arr[4][2] = {{2,4},{4,6},{8,9},{6,9}};
// int mx = arr[0][0];
// for (int i = 0; i < 4; i++)
// {
//     for(int j=0;j<2;j++)
// {
// mx = max(mx,arr[i][j]);
// }
// }
// cout<<mx;
// }

//string -------------------------------

//     string s;                //this will consider only first word 
//     cout<<"enter a string : ";
//     cin>>s;
//     cout<<s;


//to store full sentence------------------------

// string s;
// cout<<"enter a string : ";
// getline(cin,s);
// cout<<s;
// }


//indexing and string-------------------

// string s = "raghav garge";
// cout<<s<<endl;
// s[0] = 'm';
// s[2] = 'd';
// cout<<s<<endl;

//size and length-------------------------
// string s = "raghav";
// cout<<s.length();  //size----


// string s = " raghav garg";
// cout<<s;
// //int n = s.length(); 
// for (int i = 0; i < s.length(); i++)//we can write in this way
// {
//     cout<<s[i];
// }

//vowle in string-------------------------

// string s = "cow is an animal with four legs";
// int count = 0;
// for (int  i = 0; i < s.length(); i++)
// {
//     if (s[i]=='a'||s[i]=='e'||s[i]=='i'||s[i]=='o'||s[i]=='u')
//    { count++;
// }
// }
// cout<<count;

// string s = " raghav";   //add of word
// cout<<s<<endl;
// s.append("garg");
// cout<<s<<endl;

// s.pop_back();       //remove letter
// cout<<s<<endl;
// s.pop_back();
// cout<<s<<endl;

// s.push_back('a');     //add letter
// cout<<s<<endl;
// s.push_back('g');
// cout<<s<<endl;

// cout<<s<<" "<<s.length()<<endl;   //tell size of string
// s.clear();
// cout<<s.length()<<endl;     //this will clear the string and it will  show zero


// string s = "raghav";           //calculate the size by diferent
// cout<<" "<<s.length()<<endl;
// s = s + " garg";
// cout<<s<<" "<<s.length()<<endl;

//reverse string------

// string s = "i love coffee";
// cout<<s<<endl;
// reverse (s.begin(),s.end());
// cout<<s<<endl;

//reverse half of string--------

// string s = "raghav";
// cout<<s<<endl;
// int n = s.length();
// //revsese(s.begin(),s.begin()+3);
// int i = 0;
// int j = n/2-1;
// while (i<j){
//     char temp = s[i];
//     s[i] = s[j];
//     s[j] = temp;
//     i++;
//     j--;
// }
// cout<<s<<endl;




































