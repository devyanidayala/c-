#include<iostream>
using namespace std;
int main(){
	
	int math,phy,chem;
	cout<<"enter marks in maths: ";
	cin>>math;
	cout<<"enter marks in physics: ";
	cin>>phy;
	cout<<"enter marks in chemistry: ";
	cin>>chem;
	
	int total=math+phy+chem;
	int total_math_phy=math+phy;
	
	if(math>=65 && phy>=55 && chem>=50 && (total>=190 || total_math_phy>=140)){
		cout<<"the candidste is eligible for addmission";
	}else{
		cout<<"the candidate is not eligible for addmission";
	}
	return 0;
}
