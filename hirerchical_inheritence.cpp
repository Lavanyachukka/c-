//hirerchical inheritence
#include<iostream>
using namespace std;
class person
{
	protected:
		string name;
		int id;
		void getp()
		{
			cout<<"enter name and id:";
			cin>>name>>id;
		}		
};
class student:public person
{
	private:
		float fee;
		public:
			void getst()
			{
				cout<<"enter student details"<<endl;
				getp();
				cout<<"enter fee:";
				cin>>fee;
			}
			void showst()
			{
				cout<<"fee="<<fee<<endl;
			}
};
class employee:public person
{
	private:
		float salary;
		public:
			void gete()
			{
			cout<<"enter faculty datails"<<endl;
				getp();
				cout<<"enter salary:";
				cin>>salary;
			}
			void showe()
			{
				cout<<"salary="<<salary;
			}
};
int main()
{
	student s;
	employee e;
	s.getst();
	s.showst();
	e.gete();
	e.showe();
}
