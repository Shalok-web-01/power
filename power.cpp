#include<iostream>
using namespace std;
int power(int x,int y){
	if(x>0,y>0){
		return x*power(x,y-1);
	}
	else {
	return 1;	
	}
}
int main(){
	int x,y;
	cout<<"Enter the value of x: ";
	cin>>x;
	cout<<"Enter the value of y: ";
	cin>>y;
	int result=power(x,y);
	cout<<result;
	
}
