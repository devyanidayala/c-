//4. Write a function to check whether a number is even or odd.
#include<iostream>
using namespace std;

void num(int a){
	
	if(a%2==0){
		cout<<"this num is even:"<<a<<endl;
	}else
	{
		cout<<"this num is odd:"<<a<<endl;
	}
}

int main(){
	
	num(17);
	return 0;
}
