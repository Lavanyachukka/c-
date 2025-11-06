//multiple heritence
#include<iostream>
using namespace std;
class A     // Base class A
{
	protected:
		string name;
		void getA()
		{
			cout<<"enter name:";
			cin>>name;
		}
};
class B     // Base class B
{
	protected:
		int rollno;
		void getB()
		{
			cout<<"enter rollnumber:";
			cin>>rollno;
		}
};
class C:public A,public B     // Derived class C inherits from both A and B
{
	public:
		void show()
		{
			getA();
			getB();
			cout<<"Name="<<name<<endl;
			cout<<"Rollnumber="<<rollno;
		}
};
int main()
{
	C c;       // Create object of derived class C
	c.show();  // Call function from derived class C
}
