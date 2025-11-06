#include<iostream>
using namespace std;
class demo
{
	public:
		demo()
		{
			cout<<"constructor"<<endl;
		}
		~demo()
		{
			cout<<"destructor";
		}
};
int main()
{
	demo d;
	
}
