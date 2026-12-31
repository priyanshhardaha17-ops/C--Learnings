# include <iostream>
using namespace std;

// int main(){
//     string name = "priyansh";
//     cout<<"The name is "<<name<<endl;
//     cout<<"The length of name is "<<name.length()<<endl;
//     cout<<"The name is "<<name.substr(0,883)<<endl;
//     cout<<"The name is "<<name.substr(2,3)<<endl;

//     return 0;
// }


// pointer
int main(){
    float a = 34.55;
    float * ptra;
    ptra = &a;
    cout<<"The value of a is "<<a<<endl;
    cout<<"The value of a is "<<* ptra<<endl;
    cout<<"The adresh of a is "<<&a<<endl;
    cout<<"The adresh   of a is "<<ptra<<endl;

}