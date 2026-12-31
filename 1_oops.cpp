# include <iostream>
#include <string>
using namespace std;

class Teacher{
    // properties / attributes
private:
    double salary;

public:
// Mere bnaya hua contructor
// Non Parameterized  constructor function
    Teacher(){
        cout << "Hey , I am constructor"<< endl;
        dept = "Computer Science";
    }

// Parameterized constructor
    Teacher(string n, string d, string s, double sal){
        name = n;
        dept = d;
        subject = s;
        salary = sal;
    }

// Copy constructor
    Teacher(Teacher &orgObj){//pass by reference
        cout << "i am custom copy constructor"<< endl;
        this -> name = orgObj.name;
        this -> dept = orgObj.dept;
        this -> subject = orgObj.subject;
        this -> salary = orgObj.salary;

    }
    

    string name;
    string dept;
    string subject;
    


    // methods / member function
    void changedept(string newDept){
        dept = newDept;
    }
    
    // setter
    void setSalary(double s){
        salary = s;
    }

    // getter
    double getSalary(){
        return salary;
    }
    void getInfo(){
        cout << "name : " << name << endl;
        cout << "subject : " << subject << endl;
    }

};



int main(){
    Teacher t1("Priyansh","AIML","c++",25000); //constructor call
    // t1.getInfo();

    Teacher t2(t1);
    t2.getInfo();
    return 0;


}