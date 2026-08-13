#include<iostream>
using namespace std;
int main(){
	
	int a,b;
	cout<<"enter the number a: ";
	cin>>a;
	cout<<"enter the number b: ";
	cin>>b;
	
	switch(a>b){
		case 1:
			cout<<"a is max";
		break;
		
		case 2:
			cout<<"b is max";
		break;
	}
	return 0;
}
