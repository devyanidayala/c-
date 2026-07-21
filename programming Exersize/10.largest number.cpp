#include<iostream>
using namespace std;
int main(){
	
	int n1,n2;
	
	cout<<"enter the number:";
	cin>>n1;
	cout<<"enter the number:";
	cin>>n2;
	
	if(n1>n2){
		cout<<"the largest number is: "<<n1<<endl;
	}
	else if(n2>n1){
		cout<<"the largest number is: "<<n2<<endl;
	}
	else{
		cout<<"Both number are equal "<<n1<<endl;
	}
	
	return 0;
	
}
