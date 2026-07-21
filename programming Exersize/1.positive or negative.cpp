#include<iostream>
using namespace std;
int main(){
	
	int num;
	cout<<"enter the number :-"<<endl;
	cin>>num;
	
//	if(num>=0){
//		if(num==0){
//			cout<<"num is a zero"<<endl;
//		}else{
//			cout<<"num is a positive"<<endl;
//		}
//	}else{
//		cout<<"num is a nagetive"<<endl;
//	}


	string result = (num > 0)?"positive" : (( num < 0) ? "negative" : "zero");
	
	cout<<num<<"is" <<result<<"."<<endl; 

	return 0;
}

