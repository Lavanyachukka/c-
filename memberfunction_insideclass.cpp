//volume of box :membership inside class//
#include<iostream>
using namespace std;
class Box
{
	private:
		int length,breadth,height;
		public:
		void volume()
		{
			cout<<"enter values";
			cin>>length>>breadth>>height;
			cout<<length*breadth*height;
		}
};
int main()
{
	Box b;
	b.volume();
	return 0;
}
