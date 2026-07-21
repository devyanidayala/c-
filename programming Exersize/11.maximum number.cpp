#include<iostream>
using namespace std;
int main(){
	
	int n1,n2,n3;
	cout<<"enter the number: ";
	cin>>n1;
	cout<<"enter the number: ";
	cin>>n2;
	cout<<"enter the number: ";
	cin>>n3;
	
	if(n1>=n2 && n1>=n3){
		cout<<"the max  number is n1:"<<n1<<endl;
	}
	else if(n2>=n1 && n2>=n3){
		cout<<"the max  number is n2:"<<n2<<endl;
	}
	else{
		cout<<"the max  number is n3:"<<n3<<endl;
	}
	
	return 0;
}
