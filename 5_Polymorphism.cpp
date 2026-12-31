#include <iostream>
#include <string>
using namespace std;

class Student {
public:
    string name ;

    Student () {
        cout << "no --- parameterized\n";
    }

    Student(string name){
        this -> name = name;
        cout << "Parameterized\n";
    }
};

int main(){
    Student s1("tonny stark");
    return 0;
}

