#include<iostream>
using namespace std;
inline int big(int a,int b)
{
	return(a>b?a:b);
}
int main()
{
	cout<<"biggest number is="<<big(20,30);
	return 0;
}
