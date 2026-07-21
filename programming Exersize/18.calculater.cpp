#include<iostream>
using namespace std;
int main()
{
	char op;
	double num1,num2;
	
	cout<<"enter two operator(+,-,*,/): ";
	cin>>op;
	
	cout<<"enter the first number: ";
	cin>>num1;
	
	cout<<"enter the second number: ";
	cin>>num2;
	
	switch(op){
		case '+':
			cout<<"result:"<<num1<<"+"<<num2<<"="<<num1+num2<<endl;
			break;
			
		case '-':
			cout<<"result:"<<num1<<"-"<<num2<<"="<<num1-num2<<endl;
			break;
		
		case '*':
			cout<<"result:"<<num1<<"*"<<num2<<"="<<num1*num2<<endl;
			break;
				
		case '/':
			if(num2 != 0.0){
				cout<<"result:"<<num1<<"/"<<num2<<"="<<num1/num2<<endl;
			}else{
				cout<<"error:divison by zero is not allowed"<<endl;
			}
			break;
			
		default:
			cout<<"Error:invlid operator entered"<<endl;
			break;
	}
	return 0;
}
