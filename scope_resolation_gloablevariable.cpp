#include <iostream>
using namespace std;
// Global variable declaration
int my_variable = 100;

int main() {
    // Local variable declaration with the same name as the global variable
    int my_variable = 200;

    // Accessing the local variable
    cout << "Value of local my_variable: " << my_variable <<endl;

    // Accessing the global variable using the scope resolution operator
    cout << "Value of global my_variable: " <<my_variable <<endl;

    return 0;
}
