#include<iostream>
using namespace std;
int main(){
	
	double num;
	cout<<"enter a number: ";
	cin>>num;
	
	switch(num>0){
		case 1:
			cout<<num<<" is a positive number"<<endl;
			break;
		case 0:
			switch(num<0){
				case 1:
					cout<<num<<" is a negetive number"<<endl;
					break;
				case 0:
					cout<<" the number is zero"<<endl;
					break;
			}
			break;
	}
	return 0;
}
