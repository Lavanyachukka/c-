//single inheritence
#include<iostream>
using namespace std;
class A    // Base class A
{
	protected:
		int x;      // Side of the cube (protected so derived class can access it)
		void get()        // Function to initialize value of x
		{
			cout<<"enter value for x:";
			cin>>x;
		}	
};
class B:public A   // Derived class B (inherits from A)
{
	public:
		void show()       // Function to calculate and display cube volume
		{
			get();
			cout<<"volume of cube="<<x*x*x;
		}
};
int main()
{
	B b;
	b.show();
}

