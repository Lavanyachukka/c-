//static variable syntax:-classname::variablename
//static member function syntax:-classname::functionname(list of parameters) 

//static variable
#include<iostream>
using namespace std;
class demo
{
	public:
		static int x;
};
int demo::x=66;
int main()
{
	cout<<demo::x;
}

//static memberfunction
#include<iostream>
using namespace std;
class sum
{
	private:
		static int x,y;
	public:
		static void show()
		{
			cout<<"enter values for x,y";
			cin>>x>>y;
			cout<<"addition of x and y="<<x+y<<endl;
		} 
};
int sum::x;
int sum::y;
int main()
{
	sum::show();
}













