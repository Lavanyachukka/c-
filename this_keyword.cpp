#include<iostream>
using namespace std;
class rectangle
{
	private:
		int length,breadth;
	public:
		void input(int length,int breadth)
		{
			this->length=length;
			this->breadth=breadth;
		}
		void area()
		{
			cout<<"area of rectangle:"<<length*breadth;
		}
};
int main()
{
	rectangle r;
	r.input(10,20);
	r.area();
}
