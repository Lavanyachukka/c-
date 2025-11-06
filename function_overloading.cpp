#include<iostream>
using namespace std;
class sum
{
	public:
    void add(int x,int y)
    {
    	cout<<"sum of integers x,y="<<x+y<<endl;
	}
	void add(float x,float y)
    {
    	cout<<"sum of floats x,y="<<x+y<<endl;
	}
	void add(double x,double y)
    {
    	cout<<"sum of doubles x,y="<<x+y<<endl;
	}
	void add(int x,float y)
    {
    	cout<<"sum of mixed x,y="<<x+y<<endl;
	}
	void add(string x,string y)
    {
    	cout<<"sum of strings x,y="<<x+y<<endl;
	}
};
int main()
{
	sum s;
	s.add(2,3);
	s.add(2.7f,3.4f);
	s.add(2.8,4.9);
	s.add(2,3.6f);
	s.add("good","morning");
	return 0;
}






