
//-------------------------------------vector----------------------------------



#include<iostream>
#include<vector>
using namespace std;

template <class T>
void display(vector<T> &v){
    cout<<"displaying this vector"
    for (int i = 0; i < v.size(); i++) //v.size is from the website-----
    {
        cout<<v[i]<<" ";
    }
    cout<<endl;
}

int main(){

    //ways to creat a vector----------

//    vector<int> vec1;
//    int element ,size;
//    cout<<"enter the size of your vector"<<endl;
//    cin>>size;
//    for (int i = 0; i < 4; i++)
//    {
//     cout<<"enter an element to add this vector ";
//     cin>>element;
   
   
//     vec1.push_back(element);  // this is from the website ------>cpp vector----->c++vector
//    }
 
 
//    //vec1.pop_back(); //this is from website remove last element
//    display(vec1);
 

//  vector<int> ::iterator iter = vec1.begin(); //from website------ 
//  vec1.insert(iter+1,50,23); 
//  display(vec1); 

    //   vector<int> vec1;      //zero length integer vector
    // vector<char> vec2(4);  //4-element character vector
    // vector<char> vec3(vec2);//4-element character vector from vec2
    // vector<int> vec4(6,3); //6-element vector of 3s


    return 0;
}