#include<iostream>
using namespace std;
class rectangle
{
	private:
		int length,breadth;
	public:
		rectangle(int l,int b)
		{
			length=l;
			breadth=b;
		}
		void display()
		{
			cout<<"area of rectangle="<<length*breadth;
		}
};
int main()
{
	rectangle r(10,20);
	r.display();
}
