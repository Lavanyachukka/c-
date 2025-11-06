//volume of box :membership outside class//
#include<iostream>
using namespace std;
class Box
{
	private:
		int length,breadth,height;
		public:
	void volume();
};
void Box::volume()
{
	cout<<"enter values";
	cin>>length>>breadth>>height;
	cout<<length*breadth*height;
}
int main()
{
	Box b;
	b.volume();
	return 0;
}
