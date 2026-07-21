#include<iostream>
using namespace std;
int main(){
	
	
	float basic,hra,da,gross;
	
	cout<<"enter the basic salary: ";
	cin>>basic;
	 
	if(basic<=10000){
		hra=basic*0.20;
		da=basic*0.80;
	}
	else if(basic<=20000){
		hra=basic*0.25;
		da=basic*0.90;
	}
	else{
		hra=basic*0.30;
		da=basic*0.95;
	}
	gross=basic+hra+da;
	
	cout<<"-----salary details-----"<<endl;
	cout<<"basic salary: "<<basic<<endl;
	cout<<"hra:"<<da<<endl;
	cout<<"------"<<endl;
	cout<<"gross salry: "<<gross<<endl;
	return 0;
}
