//	what is switch case:menu driven program create

//	syntax
//	switch(){
//		case:
//		break:
//			
//		case:
//		break:
//			
//		deafult:
//	}


//example:
//	press 1 burger order
//	press 2 pizza order
//	press 3 pasta orde
#include<iostream>
using namespace std;
int main(){
	
	int ch;
	cout<<"1.press 1 burger order"<<endl;
	cout<<"2.press 2 pizza order"<<endl;
	cout<<"3.press 3 pasta order"<<endl;
	
	cout<<"enter your choice:";
	cin>>ch;
		
	switch(ch){
		case 1:
			cout<<"burger order";
			break;
		case 2:
			cout<<"pizza order";
			break;
		case 3:
			cout<<"pasta order";
			break;
		default:
			cout<<"Invalid choise";
	}
	return 0;
}

