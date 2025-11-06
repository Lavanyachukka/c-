#include<iostream>
using namespace std;
class preincrement
{
	int x,y,z;
	public:
		void get()
		{
			x=10;
			y=20;
			z=30;
		}
		void show()
		{
			cout<<"x="<<x<<endl;
			cout<<"y="<<y<<endl;
			cout<<"z="<<z<<endl;
		}
		friend void operator ++(preincrement &p);
};
void operator ++(preincrement &p)
		{
		    ++p.x; //p.x+=1
			++p.y; //p.y+=1
			++p.z; //p.z+=1
			
		}
int main()
{
	preincrement p;
	p.get();
	++p;
	p.show();
}














