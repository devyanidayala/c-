//3. Write a function to find the largest of three numbers.
#include<iostream>
using namespace std;

void num(int a,int b,int c){
		
	if(a>b && a>c){
		cout<<"the number is largest:"<<a<<endl;
	}
	else if(b>a && b>c)
	{
		cout<<"the number is largest:"<<b<<endl;
	}else
	{
		cout<<"the number is largest:"<<c<<endl;
	}
}

int main(){
	
	num(16,6,99);
	return 0;
}
