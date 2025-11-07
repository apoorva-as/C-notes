 #include<iostream>
 using namespace std;

// int main (){
//     int sum = 6;
//     cout<<" hello world "<< sum;
//     return 0;
// }


//function college wallah-----------------------

// void USA (){
//     cout<<"your are in USA"<<endl;
//     return;//khatam ho jata ha
//     cout<<"you are in usa"<<endl;
// }
// void india(){
//     cout<<"you are in india"<<endl;
//     return;
// }
// int main(){
//     USA();
//     cout<<"you are in main"<<endl;
//     india();
//     return;
// }

//multiple function-------------------------

// void USA (){
//     cout<<"your are in USA"<<endl;
//     return;//khatam ho jata ha
//     cout<<"you are in usa"<<endl;
// }
// void india(){
//     cout<<"you are in india"<<endl;
//     USA();//ham yaha pa bhi call de sakta h
//     return;
// }
// int main(){
//     USA();
//     cout<<"you are in main"<<endl;
//     india();
//     return;
// }

//formal and actual parameter------------------------------

//  void sum(int a , int b){//formal parameter
//      cout<<a+b;
 //}
// int main(){//actual parameter
//     sum(7,90);
// }

// int main(){
//     int a;
//     cout<<"enter 1 number : ";
//     cin>>a;
//     int b;
//     cout<<"enter 2 number : ";
//     cin>>b;
//     sum(a,b);
// }

//return type----------

//   int sum(int a , int b){//formal parameter
//      return a+b;
//  }
// int main(){
//     cout<<sum(72,9);
// }

//library function--------------------

// #include<iostream>
// #include<cmath>
// using namespace std;
// int main(){
//     cout<<sqrt(3.6);
//     cout<<cbrt(10);
//     cout<<2.333*3.444*7.2345;
//     cout<<pow(2,31);
// }


//permutation and combination -----------------
//{long one}
// int main(){
//     int n;
//     cout<<"enter n : ";
//     cin>>n;
// int r;
// cout<<"enter r : ";
// cin>>r;
// int a =1;
// for(int i=1;i<=n;i++){
//     a*=i;
// }
// int b =1;
// for(int i=1;i<=r;i++){
//     b*=i;
// }
// int c=1 ;
// for(int i=1;i<=n-r ;i++){
//     c*=i;
// }
// cout<<a/(b*c);

//{right approch}------------------------------
// int fact(int x){//combination
//     int f = 1;
//     for (int i = 1; i <= x; i++)
//     {
//         f*=i;
//     }
//     return f;
    
// }
// int main(){
//     int n;
//     cout<<"enter n : ";
//     cin>>n;
// int r;
// cout<<"enter r : ";
// cin>>r;
// int a = fact(n);
// int b = fact(r);
// int c = fact(n-r);
// cout<<a/(b*c);

//permutation-----------------------
// int fact(int x){
//     int f = 1;
//     for (int i = 1; i <= x; i++)
//     {
//         f*=i;
//     }
//     return f;
    
// }
// int main(){
//     int n;
//     cout<<"enter n : ";
//     cin>>n;
// int r;
// cout<<"enter r : ";
// cin>>r;
// int a = fact(n);
// int b= fact(n-r);
// cout<<(a/b);


//pascal triangle---------------------

// int fact(int x){
//     int f = 1;
//     for (int i = 1; i <= x; i++)
//     {
//         f*=i;
//     }
//     return f;
// }

// int ncr(int n, int r){
// int a = fact(n);
// int b = fact(r);
// int c = fact(n-r);
// return a/(b*c);
// }

// int main(){
//     int n;
//     cout<<"enter n : ";
//     cin>>n;
// for(int i=0; i<=n; i++){
//     for(int j=0;j<=i;j++){
//         cout<<ncr(i,j)<<" ";
//     }

//     cout<<endl;
// }

//(pascal triangle)-----------------

// int fact(int x){
//     int f = 1;
//     for (int i = 1; i <= x; i++)
//     {
//         f*=i;
//     }
//     return f;
// }

// int ncr(int n, int r){
// int a = fact(n);
// int b = fact(r);
// int c = fact(n-r);
// return a/(b*c);
// }

// int main(){
//     int n;
//     cout<<"enter n : ";
//     cin>>n;
// for(int i=0; i<=n; i++){
//     for(int j=0;j<=n-i;j++){
//         cout<<" ";
//         }
//         for(int j=0;j<=i;j++){
//             cout<<ncr(i,j)<<" ";
//         }

//     cout<<endl;
// }

//swap-------------------------------
// int main(){
//     int x =2;
//     int y =5;
//     cout<<x<<" "<<y<<endl;
//     int temp = x;
//     x = y;
//     y = temp;
//     cout<<x<<" "<<y<<endl;
// }

//pass by value--------------
// void swap (int x, int y){//{its a problem}
//     int temp = x;
//     x= y ;
//     y= temp;
// }
// int main(){
//     int x = 12;
//     int y =45;
//     cout<<x<<" "<<y<<endl;
//     swap(x,y);
//     cout<<x<<" "<<y<<endl;
// }

//pass by reference---------------

// void swap (int & x, int & y){
//     int temp = x;
//     x= y ;
//     y= temp;
// }
// int main(){
//     int x = 12;
//     int y =45;
//     cout<<x<<" "<<y<<endl;
//     swap(x,y);
//     cout<<x<<" "<<y<<endl;
// }

//pointer-----------------------------
//(address)

// int main(){
//     int x = 3;
//     cout<<&x<<endl;
// }


// int main(){
// int x = 3;
// int*p = &x;
// cout<<&x<<endl;  //address
// cout<<p<<endl;   //address
// cout<<*p<<endl;  //value 3
// }


// int main(){
// int x = 12;
// int* ptr = &x;
// cout<<x<<endl; //value 12
// *ptr = 23;     //value 23
// cout<<x<<endl;
// }


//pass by referance in pointer------------------------

// void swap (int*a,int *b){
//     int temp =*a;
//     *a =*b;
//     *b= temp;

// }
// int main(){
//     int x =12;
//     int y = 45;
//     cout<<x<<" "<<y<<endl;
//     swap(&x,&y);
//     cout<<x<<" "<<y<<endl;
// }

//recoursion-----------------------------------------
// {function callin it self ,infinit looop}

// void greet(){
//     cout<<"hey"<<endl;
//     greet();
// }
// int main(){
//     greet();
// }

//n to 0-------------------
// void print(int n){
//     cout<<n<<endl;
//     print(n-1);
// }

// int main (){
//     print(3);
// }

//3 to 1 by adding return-----------------------------
// void print(int n){
//     if(n==0) return;
//     cout<<n<<endl;
//     print(n-1);
// }

// int main (){
//     print(3);
// }


//here x+1 cause printing {1 to 8}---------------------------------


//without using extra parameter----------------------------------{1to8}

// void print( int n ){
//     if(n==0) return;//base case
//      print(n-1);//call
//      cout<<n<<endl;//work----------only replacing this 
// }

// int main (){
//     int n;
//     cout<<"enter n : ";
//     cin>>n;
//     print(n);
// }


//recursion---------------------------------sum of n number 
// int sum(int n){
//     if (n==1) return 1;
//     return n + sum(n-1);
// }
// int main(){
//     int n;
//     cout<<"enter n : ";
//     cin>>n;
//     cout<<sum(n);
// }


//factorial---------------
// int fact(int n){
//     if (n==0 || n==1) return 1;
//     return n * fact(n-1);
// }
// int main(){
//     int n;
//     cout<<"enter n : ";
//     cin>>n;
//     cout<<fact(n);
// }


//power--------------------

// int power(int a, int b){
//     if (b==0) return 1;
//     return a * power(a,b-1);
// }
// int main(){
//     int a ;
//     cout<<"enter a : ";
//     cin>>a;
//     int b;
//     cout<<"enter b : ";
//     cin>>b;
//     cout<<power(a,b);
// }

//other method
// int power(int a, int b){
//     if (b==0) return 1;
//     else if( b%2==0) {
//         int y =power(a,b/2);
//         return y*y;
//     }
//     else{
//         int y=power(a,b/2);
//         return y*y*a;
//     }
// }
// int main(){
//     int a ;
//     cout<<"enter a : ";
//     cin>>a;
//     int b;
//     cout<<"enter b : ";
//     cin>>b;
//     cout<<power(a,b);
// }

//multiple calls--------------------------------
//fibonachi series

// int fibo(int n){
//     if (n==1 || n==2) return 1;
//     return fibo(n-1) + fibo(n-2);
// }
// int main(){
//     int n ;
//     cout<<"enter n : ";
//     cin>>n;
//     cout<<fibo(n);
// }


 //arrys---------------------------------------------
 //int main(){
    // int arr[5];//declaration ------//this is also not good apporch
    // arr[0] = 6;//set
    // arr[1] = 2;
    // arr[2] = 8;
    // arr[3] = 5;
    // arr[4] = 0;

//  cout<<arr[0]<<" ";//this is not good apporoch-------------------
//  cout<<arr[1]<<" ";
// cout<<arr[2]<<" ";
// cout<<arr[3]<<" ";
// cout<<arr[4]<<" ";

// for(int i=0;i<=4;i++)//this is good approch-------------
//  cout<<arr[i]<<" ";
//  }

// int arr[5];//goood approch-----------
// cout<<"enter arrys element : ";
// for(int i=0;i<=4;i++){
//     cin>>arr[i];
// }

// for(int i=0;i<=4;i++){//this is good approch-----------
//  cout<<arr[i]<<" ";
// }

// arr[0] = 100;//update----------------------------------
// cout<<endl;
// for(int i=0;i<=4;i++){
//     cout<<arr[i]<<" ";
// }


// int arr[5] = {4,1,3,7,3};//initaliization and approch--------------------
// for(int i=0;i<=4;i++){
//     cout<<arr[i]<<" ";
// }

// int arr[5] = {4,1,3,7,3};//double------------------------
// for(int i=0;i<=4;i++){
//     cout<<arr[i]*2<<" ";
// }

// int arr[5] = {4,1,3,7,3};//first value 0--------------------
// arr[0] = 0;
// for(int i=0;i<=4;i++){
//     cout<<arr[i]<<" ";
// }


// int arr[5] = {4,1,3,7,3};//output reverse--------------------
// for(int i=4;i>=0;i--){
//     cout<<arr[i]<<" ";
// }

// int size = 10, b[size];//this correct 
// int b[size],size = 10;//this is not correct


//passing arry to function--------------//change arry

// void change (int arr[]){
//     arr[0] = 9;
// }
// int main(){
//     int arr[3] = {1,2,3};
//     for (int i = 0 ;i<=2;i++){ 
//         cout<<arr[i]<<" ";
//     }
// cout<<endl;
// change(arr);
// for (int i = 0 ;i<=2;i++){ 
//         cout<<arr[i]<<" ";
//     }


//sum arry--------------------
// int main(){
// int arr[] = {12,6,7,34,89,44};
// int sum = 0;
// for(int i=0;i<=5;i++){
//     sum += arr[i];
// }
// cout<<sum;

//size of an arry------------------------1bit =4

// int main(){
// int arr[] = {12,6,7,34,89,44};
// cout<<sizeof (arr);

//maximum value ------------------------------

// int main(){
// int arr[] = {12,6,7,34,89,44};
// int mx = arr[0];
// for(int i=0;i<=5;i++){
//    // if (arr[i]>mx) mx = arr[i];           //different way-----------
//     mx = max(mx,arr[i]);
// }
// cout<<mx;

//minimum value----------------------

// int main(){
// int arr[] = {12,6,7,34,89,44};
// int mn = arr[0];
// for(int i=0;i<=5;i++){
//    //if (arr[i]<mn) mn = arr[i];        //different way-----------
//     mn = min(mn,arr[i]);
// }
// cout<<mn;

//different way to find maximum---------------------------------
 //int main(){
 //int arr[] = {12,6,7,34,89,44};
// int mx = -1;  //int mx = INT_MIN;               //this is the smallest big value
// for(int i=0;i<=5;i++){
//    // if (arr[i]>mx) mx = arr[i];          //different way-----------
//     mx = max(mx,arr[i]);
// }
// cout<<mx;


//REVERSE ORDER----------------------------
// int a[] ={12,6,7,34,9,230,2,8};
// int n = sizeof(a)/4;
// int b[n];
// for(int i = 0;i<n;i++){
//     b[i]= a[n-1-i];
//     cout<<b[i]<<" ";
// }

//different method---------------------------------
// int a[] = {12,4,6,7,34,9,230,2,8};
// int n = sizeof(a)/4;
// for (int i = 0; i < n; i++)
// {
//     cout<<a[i]<<" ";
// }
// int i = 0;
// int j = n-1;
// while(i<j){
//     int temp = a[i];
//     a[i] = a[j];
//     i++;
//     j--;
// }
// cout<<endl;
// for (int i = 0; i < n; i++)
// {
//     cout<<a[i]<<" ";
// }

// }

//next slide------------------------------------------------






 

















