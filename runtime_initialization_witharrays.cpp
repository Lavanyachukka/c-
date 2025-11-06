#include<iostream>
using namespace std;
class employee
{
	private:
	string name;
	int eid;
	float salary;
	public:
	void get()
	{
		cout<<" enter employee name:"<<endl;
		cin>>name;
		cout<<"enter employee eid:"<<endl;
		cin>>eid;
		cout<<" enter employee salary:"<<endl;
		cin>>salary;
	}
	void show()
	{
		cout<<"employee name:"<<name<<endl;
		cout<<"employee eid:"<< eid<<endl;
		cout<<"employee salary:"<<salary<<endl;
	}
};
int main()
{
	employee e[10];
	for(int i=0;i<3;i++)
	{
		e[i].get();
	}
	for(int i=0;i<3;i++)
	{
		int m=i;
		m=m+1;
		cout<<"details of employee"<<m<<endl;
		e[i].show();
	}
}




