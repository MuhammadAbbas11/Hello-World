#include<iostream>
using namespace std;
int main(){
	int a,b,temp;
    a=1;
	b=6;
	int*p1=&a;	
	int*p2=&b;
	temp=*p1;
	*p1=b;
	*p2=temp;
	cout<<a<<endl;
	cout<<b<<endl;	
	
}
