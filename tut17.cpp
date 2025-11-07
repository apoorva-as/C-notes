#include<iostream>
using namespace std;

//inline int product(int a, int b){
    //not recomended to use belo line with inline function-------------------------
   // int product (int a , int b){
//static int c=0;//this excecutes only once --------------------------
//c = c + 1; //next time this function will run , the value of c will be retained
   // return a*b+c;
//}

//int main(){
    //  int a,b;
    //  cout<<"Enter the value of a and b"<<endl;
    //  cin>>a>>b;
    //  cout<<"The product of a and b is "<<product(a,b)<<endl;
    // cout<<"The product of a and b is "<<product(a,b)<<endl;
    // cout<<"The product of a and b is "<<product(a,b)<<endl;
    // cout<<"The product of a and b is "<<product(a,b)<<endl;
    // cout<<"The product of a and b is "<<product(a,b)<<endl;
    // cout<<"The product of a and b is "<<product(a,b)<<endl;
    // cout<<"The product of a and b is "<<product(a,b)<<endl;
    // cout<<"The product of a and b is "<<product(a,b)<<endl;


//default value--------------------------
   float moneyReceived(int currentMoney, float factor=1.04){
    return currentMoney * factor;
 }

//int strlen(const char *p){
//}this will help you that to not change the code permanently
int main(){
    int money = 100000;
    cout<<"If you have "<<money<<" Rs in your bank account, you will recive "<<moneyReceived(money)<< "Rs after 1 year"<<endl;
    cout<<"For VIP: If you have "<<money<<" Rs in your bank account, you will recive "<<moneyReceived(money, 1.1)<< " Rs after 1 year";
    return 0;
}
