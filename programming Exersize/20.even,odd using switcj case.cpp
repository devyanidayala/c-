#include<iostream>
using namespace std;
int main(){
	int number;
	cout<<"enter the number: ";
	cin>>number;
	
	switch(number%2){
		case 0:
			cout<<number<<" is a even number"<<endl;
			break;
		
		case 1:
			case -1:
			cout<<number<<" is a odd number"<<endl;
			break;	
			
			default:
				cout<<" invlid input"<<endl;
			
	}
	return 0;
	
}
