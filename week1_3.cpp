//This is the cpp program which is illustrating scope resolution operator and namespaces. 
#include <iostream>
using namespace std;
int number = 500;         // Global variable
namespace Example {          // Namespace declaration
    int number = 200;
    void display() {
        cout << "Inside namespace Example: number = " << number << endl;
    }
}
int main() {
    int number = 100;           // Local variable inside main()
    
    // Print local variable
    cout << "Local number: " << number << endl;
    
    // Print global variable using scope resolution operator (::)  
    cout << "Global number: " << ::number << endl; 

    // Print variable from namespace Example
    cout << "Namespace number: " << Example::number<<endl; 
 
    // Calls display() function inside namespace Example
    Example::display();      
    return 0;
}

