
	#include<iostream>
using namespace std;
int main(){
	int a,b,c,d,e,f,g,h,i,j,temp1,temp2,temp3,temp4,temp5;
    a=1;
	b=2;
	c=3;
	d=4;
	e=5;
	f=6;
	g=7;
	h=8;
	i=9;
	j=10;
	
	int*p1=&a;	
	int*p2=&b;
	int*p3=&c;	
	int*p4=&d;	
	int*p5=&e;
	int*p6=&f;	
	int*p7=&g;
	int*p8=&h;	
	int*p9=&i;	
	int*p10=&j;
	temp1=*p1;
	temp2=*p2;
	temp1=*p3;
	temp2=*p4;
	temp5=*p5;
	
	*p1=j;
	*p2=i;
	*p3=h;
	*p4=g;
	*p5=f;
	*p6=temp5;
	*p7=temp4;
	*p8=temp3;
	*p9=temp2;
	*p10=temp1;
	
	cout<<&p1<<endl;
	cout<<*p1<<endl;
	cout<<p1<<endl;	
	cout<<&a<<endl;
	
	cout<<a<<endl;
	cout<<b<<endl;
	cout<<c<<endl;	
	cout<<d<<endl;
	cout<<e<<endl;
	cout<<f<<endl;
	cout<<g<<endl;
	cout<<h<<endl;	
	cout<<i<<endl;
	cout<<j<<endl;
	return 0;
	

}
