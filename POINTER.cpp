#include<iostream>
using namespace std;
int main()
 {	
 int first=9,second=8,third=7,forth=6,temp1,temp2;
 int *poit1=&first,*poit2=&second,*poit3=&third,*poit4=&forth;
    temp1=*poit1;
    temp2=*poit2;
 *poit1=forth;
 *poit2=third;
 *poit3=temp2;
 *poit4=temp1;
 cout<<first<<endl;
 cout<<second<<endl;
 cout<<third<<endl;
 cout<<forth<<endl;
 
 
 }
