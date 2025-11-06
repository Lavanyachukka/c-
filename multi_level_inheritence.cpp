//multi-level inheritence
#include<iostream>
using namespace std;
class A
{
	protected:
		void getA()
		{
			cout<<"class A"<<endl;
		}
};
class B:public A
{
	protected:
		void getB()
		{
			getA();
			cout<<"class B"<<endl;
		}
};
class C:public B
{
	public:
		void getC()
		{
			getB();
			cout<<"class C";
		}
};
int main()
{
	C c;
	c.getC();
}
