#include<iostream>
using namespace std;
int main()
{
	 
	 double cp,sp,amount;
	 
	 cout<<"enter the cp:";
	 cin>>cp;
	 cout<<"enter the sp:";
	 cin>>sp;
	 
	 if (sp>cp){
	 	amount=sp-cp;
	 	cout<<"Result:Profit of "<<amount<<endl;
	 }
	 else if (cp>sp){
	 	amount=cp-sp;
	 	cout<<"Result:Loss of "<<amount<<endl;
	 }
	 else{
	 	cout<<"Result:No profit,No loss"<<amount<<endl;
	 }
	 return 0;
}
