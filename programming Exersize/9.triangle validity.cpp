#include<iostream>
using namespace std;
int main(){
	
	int s1,s2,s3;
	
	cout<<"enter the length of first side: ";
	cin>>s1;
	cout<<"enter the length of second side: ";
	cin>>s2;
	cout<<"enter the length of third side: ";
	cin>>s3;
	
	if( (s1+s2>s3) && (s2+s3>s1) && (s2+s1>s2)){
		cout<<"the triangle is valid"<<endl;
	}else{
		cout<<"the triangle is not valid"<<endl;
	}
	return 0;
	
}
