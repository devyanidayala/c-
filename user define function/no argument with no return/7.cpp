//7. Write a function to check whether a number is positive or negative.
#include<iostream>
using namespace std;
void positive(){
	
	int num;
	cout<<"enter the number:";
	cin>>num;
	if(num>=0){
		cout<<"positive";
	}
	else{
		cout<<"negative";
	}
	
}
int main(){
	positive();
	return 0;
}
