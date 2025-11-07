#include<iostream>
using namespace std;

class Employee
{
    private:
        int a, b, c;
    public:
        int d, e;
       void setData(int a1, int b1, int c1); // Declaration
        void getData(){
            cout<<"The value of a is "<<a<<endl;
            cout<<"The value of b is "<<b<<endl;
            cout<<"The value of c is "<<c<<endl;
            cout<<"The value of d is "<<d<<endl;
            cout<<"The value of e is "<<e<<endl;
        }
};

void Employee :: setData(int a1, int b1, int c1){
    a = a1;
    b = b1;
    c = c1;
}

int main(){
    Employee harry;
    // harry.a = 134; -->This will throw error as a is private
    harry.d = 34;
    harry.e = 89;
   harry.setData(1,2,4);//we cannot directly access the value of a b c so we use set function
    harry.getData();
    return 0;
}




// #include<iostream>
// using namespace std;

// class Students
// {
//     private:
//         int roll_no;
//         string religion;
//     public:
//         string f_name;
//         int standard;
//         int age;
//         void setData(int r, string rel); // r stands for roll_no & rel stands for religion.
//         void getData()
//         {
//             cout<<"The roll number of student is "<<roll_no<<endl;
//             cout<<"The religion of student is "<<religion<<endl;
//             cout<<"The Father's name of student is "<<f_name<<endl;
//             cout<<"The standard of student is "<<standard<<endl;
//             cout<<"The age of student is "<<age<<endl;

//         }
// };

// void Students :: setData(int r, string rel)
// {
//     roll_no = r;
//     religion = rel;
// } 

// int main(){
//     Students Gulshan;
//     Gulshan.f_name = "Anil Kumar";
//     Gulshan.standard = 10;
//     Gulshan.age = 15;
//     Gulshan.setData(40, "Hindu");                                               
//     Gulshan.getData();


