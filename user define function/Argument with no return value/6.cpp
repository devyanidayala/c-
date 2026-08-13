//6. Write a function to check whether a year is a leap year.
#include<iostream>
using namespace std;

void num(int a){
	
	if(a%4==0){
		cout<<"this year is leap: "<<a<<endl;
	}else
	{
		cout<<"this year is not leap: "<<a<<endl;
	}
}

int main(){
	
	num(2002);
	return 0;
}
