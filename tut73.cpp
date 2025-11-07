
//----------------------map------------------------------
//map is an associative arry[or we can say that it is like an excel to write in table]
//cpp map method---------->cplusplus[website]
//map <data_type_of_key,   data_type_of_value>  variable_name;


#include<iostream>
#include<map>
#include<string>

using namespace std;

int main(){

    map<string , int> marksmap;
    marksmap["atul"] = 58;
    marksmap["rohit"] = 57;
    marksmap["ram"] = 78;
    marksmap["harry"] = 65;
    marksmap["sachin"] = 53;

    
     marksmap.insert( { {"Rohan", 89}, {"Akshat", 46} } ); 
     map<string , int> :: iterator iter;
    for(iter = marksmap.begin(); iter !=marksmap.end(); iter++)
    {
        cout<<(*iter).first<<" "<<(*iter).second<<"\n";
    }
    cout<<"the size is: "<<marksmap.size()<<endl;
    cout<<"the max size is: "<<marksmap.max_size()<<endl;
    cout<<"the empty's return value is: "<<marksmap.empty()<<endl;

    return 0;
}

