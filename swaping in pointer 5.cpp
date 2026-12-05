#include<iostream>
using namespace std;
int main(){
	int a,b,c,d,e,temp1,temp2;
    a=1;
	b=2;
	c=3;
	d=4;
	e=5;
	int*p1=&a;	
	int*p2=&b;
	int*p3=&c;	
	int*p4=&d;	
	int*p5=&e;
	temp1=*p1;
	temp2=*p2;
	
	*p1=e;
	*p2=d;
	*p4=temp2;
	*p5=temp1;
	
	
	cout<<a<<endl;
	cout<<b<<endl;
	cout<<c<<endl;	
	cout<<d<<endl;
	cout<<e<<endl;
	return 0;
	
}
