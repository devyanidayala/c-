#include<iostream>
using namespace std;
int main(){
	
	float phy,chem,bio,math,com,total,per;
	
	cout<<"enter the physics marks: ";
	cin>>phy;
	cout<<"enter the chemistry marks: ";
	cin>>chem;
	cout<<"enter the biology marks: ";
	cin>>bio;
	cout<<"enter the mathematics marks: ";
	cin>>math;
	cout<<"enter the computer marks: ";
	cin>>com;
	
	total=phy+chem+bio+math+com;
	per=total/5;
	
	cout<<"\npercentage ="<<per<<"%"<<endl;
	
	if(per>=90){
		cout<<"grade A";
	}
	else if(per>=80){
		cout<<"grade B";
	}
	else if(per>=70){
		cout<<"grade C";
	}
	else if(per>=60){
		cout<<"grade D";
	}
	else if(per>=50){
		cout<<"grade E";
	}
	else{
		cout<<"grade F";
	}
	
	return 0;
}
