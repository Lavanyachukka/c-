#include <iostream>
using namespace std;
class Demo {
    string name;      // private data member to store a name
public:
     // Member function with default argument
    // If no value is provided, "Guest" will be used automatically
    void setName(string n="Guest")
	{ 
	name=n;
	}

    // Member function to display the name
    void show()
	{
	cout<<name<<endl;
	}
};
int main(){
    Demo d;
    d.setName();       // No argument passed ? default value "Guest" is used
    d.show();
}

