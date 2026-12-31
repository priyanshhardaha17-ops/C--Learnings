#include <iostream>
#include <string>
using namespace std;

// Function overloading

class Print {
public :
    void show(int x) {
        cout << "int : " << x;
    }

    void show(char ch) {
        cout << "char : " << ch;

    }
};

int main(){
    Print p1;
    p1.show(798734788);
    return 0;
    
}