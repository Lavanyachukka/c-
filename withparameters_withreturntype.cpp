#include<iostream>
using namespace std;
class Box
{
	private:
		int length,breadth,height;
	public:
		void get(int l,int b,int h)
		{
			length=l;
			breadth=b;
			height=h;
		}
		int volume()
		{
			return(length*breadth*height);
		}
};
int main()
{
	Box b;
	b.get(4,5,6);
	cout<<"volume of box="<<b.volume();
	return 0;
}
