//2. Write a function to find the largest of two numbers.
#include<iostream>
using namespace std;

void num(int a,int b){
		
	if(a>b){
		cout<<"the number is largest:"<<a<<endl;
	}
	else{
		cout<<"the number is largest:"<<b<<endl;
	}
}

int main(){
	
	num(16,6);
	return 0;
}
