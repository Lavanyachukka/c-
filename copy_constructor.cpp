#include<iostream>
using namespace std;
class dynamic
{
	private:
		int *a;
		int n;
		public:
			dynamic(int n)
			{
				this->n=n;
				a=new int[n];
				for(int i=0;i<n;i++)
				{
					a[i]=i;
				}
			}
			dynamic(const dynamic&d1)
			{
				n=d1.n;
				a=new int[n];
				for(int i=0;i<n;i++)
				{
					a[i]=d1.a[i];
				}
			}
			~dynamic()
			{
				delete[]a;
			}
			void display()
			{
				for(int i=0;i<n;i++)
				{
					cout<<a[i]<<" ";
				}
			}
};
int main()
{
	dynamic d1(5);
	d1.display();
	dynamic d2(d1);
	d2.display();
}
