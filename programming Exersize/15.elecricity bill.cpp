#include<iostream>
using namespace std;
int main(){
	
	int unit,bill,surcharge,totalbill;
	
	cout<<"enter electriccity units:";
	cin>>unit;
	
	if(unit<=50){
		bill=unit*0.50;
	}
	else if(unit<=150){
		bill=(50*0.50)+((unit-50)*0.75);
	}
	else if(unit<=250){
		bill=(50*0.50)+(100*0.75)-((unit-150)*0.120);
	}
	else{
			bill=(50*0.50)+(100*0.75)+(100*0.120)-((unit-250)*1.50);
	}
	
	surcharge=bill*0.20;
	totalbill=bill+surcharge;
	
	cout<<"electricity bill=RS."<<bill<<endl;
	
	cout<<"surcharge(20%)=RS."<<surcharge<<endl;
	
	cout<<"Total bill=RS."<<totalbill<<endl;
	
	return 0;
}
