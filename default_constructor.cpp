#include<iostream>
using namespace std;
class sample
{
	private:
	int x;
	public:
	sample()
	{
		x=90;
	}
	void show()
	{
		cout<<"x="<<x;
	}
};
int main()
{
	sample s;
	s.show();
		
}

