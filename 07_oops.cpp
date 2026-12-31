# include <iostream>
using namespace std;

class Employee {
    public:

    string name;
    int salary;
    


    Employee(string n, int s, int p)
    {
        this->name = n;
        this->salary = s;
        
    }

    void printDetails()
    {
        cout<<"The name of the first employee is "<<this->name<<" and his salary is "<<this->salary<<" dollars"<<endl;
    }

    void getSecretPassword()
    {
        cout<<"The secret password of employee is "<<this->secretPassword;
    }

private:
    int secretPassword;

};

int main(){

Employee har("Priyansh Constructor",344,324432);
// har.name = "Priyansh";
// har.salary = 1000;
har.printDetails();
har.getSecretPassword();
return 0;

}
