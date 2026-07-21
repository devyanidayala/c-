#include<iostream>
using namespace std;
int main(){
	
	char ch;
	
	cout<<"enter any number:";
	cin>>ch;
	
	if((ch>= 'a'&& ch<= 'z') || (ch>= 'A'&& ch<= 'Z')){
		cout<<ch<<" is an alphabet"<<endl;
		
	}else{
	cout<<ch<<" is an not an alphabet"<<endl;
	}
	
	return 0;
}
