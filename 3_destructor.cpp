#include <iostream>
#include <string>
using namespace std;

class Student {
public:
    string name;
    double* cgpaPtr;

    Student(string name, double cgpa){
        this->name = name;
        cgpaPtr = new double;  
        *cgpaPtr = cgpa;
    }

    Student(Student &obj) {
        this->name = obj.name;
        cgpaPtr = new double;
        *cgpaPtr = *obj.cgpaPtr;
    }

    // Destructor
    ~Student() {
        cout << "Hi i delete everythink";
        delete cgpaPtr;  //memory leak ho sakti he aagar delete karke ye lina na likhi jaye

    }

    void getInfo() {
        cout << "name : " << name << endl;
        cout << "cgpa : " << *cgpaPtr << endl;

    }
};

int main() {
    Student s1("rahul kumar", 8.9);
    s1.getInfo();
    return 0;
}
 