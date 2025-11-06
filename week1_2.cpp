#include<iostream>
using namespace std;
// recursive function to find factorial
int factorial(int n)
{
	if(n==0)
	{
		return 1;      // base call
	}
	else
	{
		return (n*fact(n-1));    // recursive call
	}
}
int main()
{
	int n,x;
	cout<<"Enter a number:";
	cin>>n;
	x=factorial(n);      // call recursive function to calculate factorial
	cout<<"Factorial is "<<x;
	return 0;
}

