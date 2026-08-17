#include<iostream>
using namespace std;
int main(){
	
	//Important Array Example
	int marks[5],i;
	
	
	for(i=0;i<=5;i++){
		cout<<"enter the marks:"<<endl;
		cin>>marks[i];
	}
	
	cout<<"marks are:"<<endl;
	
	for(i=0;i<=5;i++){
		cin>>marks[i]>>" ";
	}
	
	
	return 0;
}
