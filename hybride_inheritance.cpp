//hybride inheritence
#include<iostream>
using namespace std;
class student
{
	protected:
		string name;
		int rollno;
		void getst()
		{
			cout<<"enter name and rollno";
			cin>>name>>rollno;
		}
		void showst()
		{
			cout<<"Name:"<<name<<endl;
			cout<<"RollNo:"<<rollno<<endl;	
		}
};
class marks:public student
{
	protected:
		int m1,m2,m3,m4,m5;
		void getm()
		{
			getst();
			cout<<"enter  m1,m2,m3,m4,m5 marks";
			cin>>m1>>m2>>m3>>m4>>m5;
		}
};
class sabl
{
	protected:
		int a1,a2,a3,a4,a5;
		void geta()
		{
			cout<<"enter a1,a2,a3,a4,a5 marks";
			cin>>a1>>a2>>a3>>a4>>a5;
		}
};
class percentage:public marks,public sabl
{
	private:
		float add,per;
		public:
			void showp()
			{
				getm();
				geta();
				add=(float)((m1+m2+m3+m4+m5+a1+a2+a3+a4+a5)/100);
				per=(float)(add*100);
				showst();
				cout<<"percentage="<<per;
			}
};
int main()
{
	percentage p;
	p.showp();
}

