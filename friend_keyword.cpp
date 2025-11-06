#include<iostream>
using namespace std;
class demo
{
	private:      
		int x;       // private data member (only accessible inside class)
	public:
		void get()
		{
			cout<<"enter value for x";
			cin>>x;
		}
		friend void sum(demo &d);   // Declare 'sum' as a friend function this allows 'sum' to access private member 'x'

};
// Friend function definition
// Takes object of Demo by reference so it can access its private data
void sum(demo &d)
{
	int y=60;
	// Access private member 'x' using object 'd'
	cout<<"addition of x and y="<<d.x+y;
}
int main()
{
	demo d;
	d.get();
	sum(d);
	return 0;
}
