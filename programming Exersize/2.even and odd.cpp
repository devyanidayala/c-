#include<iostream>
using namespace std;
int main(){
	
//	int n;
//	cout<<"enter the number:-";
//	cin>>n;
//	
//	if(n%2==0){
//		cout<<n<<"is even"<<endl;
//	}else{
//		cout<<n<<"is odd"<<endl;
//	}
//	return 0;

	int number;
	cout<<"enter the number";
	cin>>number;
	
	if (( number & 1)==0){
		cout<<number<<"is even";
	}else{
	cout<<number<<"is odd";
	}

}
