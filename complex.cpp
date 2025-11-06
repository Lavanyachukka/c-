#include<iostream>
using namespace std;
class complex
{
	private:
		int img,r;
	public:
		void get()
		{
			cout<<"enter values for real and imag";
			cin>>r>>img;
		}
		void show()
		{
			cout<<r<<"+"<<img<<"i"<<endl;
		}
		complex add(complex c2)
		{
			complex temp;
			temp.r=r+c2.r;
			temp.img=img+c2.img;
			return temp;
		}
};
int main()
{
	complex c1,c2,c3;
	c1.get();
	c1.show();
	c2.get();
	c2.show();
	//c3=c1+c2;
	c3=c1.add(c2);
	cout<<"addition of two complex numbers is"<<endl;
	c3.show();
	return 0;
}
