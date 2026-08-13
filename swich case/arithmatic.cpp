#include<iostream>
using namespace std;
int main(){
	
	int ch,a,b;
	cout<<"1.sum"<<endl;
	cout<<"2.sub"<<endl;
	cout<<"3.mul"<<endl;
	cout<<"4.div"<<endl;
	cout<<"5.modules"<<endl;
	
	
	cout<<"enter your choice:";
	cin>>ch;
	
	cout<<"enter your number a:";
	cin>>a;
	cout<<"enter your number b:";
	cin>>b;
	
	
	switch(ch){
	
		case 1:
			cout<<"sum ans: "<<a+b<<endl;
			break;
		case 2:
			cout<<"subtraction ans: "<<a-b<<endl;
			break;
		case 3:
			cout<<"multiplication ans: "<<a*b<<endl;
			break;
		case 4:
			cout<<"divison ans: "<<a/b<<endl;
			break;
		case 5:
			cout<<"modules ans: "<<a%b<<endl;
			break;
		default:
			cout<<"Invalid choise";
	}
}
