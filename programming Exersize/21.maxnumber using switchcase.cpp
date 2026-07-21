#include<iostream>
using namespace std;
int main(){
	
	int num1,num2;
	
	cout<<"enter the first number: ";
	cin>>num1;
	
	cout<<"enter the second number: ";
	cin>>num2;
	
	switch(num1>num2){
		case 1:
			cout<<"maximum number is: "<<num1<<endl;
			break;
			
		case 0:
			if(num1==num2){
				cout<<"both numbers are equal"<<endl;
			}else{
				cout<<"maximum number is: "<<num2<<endl;
			}
			break;
	}	
	return 0;
	
}
