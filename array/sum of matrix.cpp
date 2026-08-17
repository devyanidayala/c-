#include<iostream>
using namespace std;
int main(){
	
	int a[3][3],b[3][3];
	
//	matrix A
	cout<<"enter the matrix a:"<<endl;
	for(int i=0;i<3;i++){
		for(int j=0;j<3;j++){
			 cout << "a["<<i<<"]["<<j<<"]=";
			cin>>a[i][j];
		}
		cout<<endl;
	}
	
//	matrix B
	cout<<"enter the matrix a:"<<endl;
	for(int i=0;i<3;i++){
		for(int j=0;j<3;j++){
			 cout << "a[" << i << "][" << j << "] = ";
			cin>>b[i][j];
		}
		cout<<endl;
	}
	
	for(int i=0;i<3;i++){
		for(int j=0;j<3;j++){
			cout<<a[i][j]+b[j][i]<<" ";
		}
		cout<<endl;
	}
	return 0;
}
