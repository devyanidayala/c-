#include<iostream>
using namespace std;
int main()
{
	float p,r,n,ans;
	
	cout<<"enter the amount :-"<<endl;
	cin>>p;
	cout<<"enter the rate :-"<<endl;
	cin>>r;
	cout<<"enter the time :-"<<endl;
	cin>>n;
	
	ans=(p*r*n)/100;
	
	cout<<"simple interest :-"<<ans<<endl;
}
