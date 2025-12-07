#include<bits/stdc++.h>
using namespace std;

int a, b, c, d;
int main(){

	cin>>a>>b>>c>>d;
	if(c-a==0 && d-b==0){
		cout<<0<<endl;
	}
	else if(c-a>=0 && d-b>=0){
		cout<<(c-a)+(d-b)<<endl;
	}
	else if(c-a>=0 && d-b<=0){
		cout<<(c-a)-(d-b)<<endl;
	}
	else if(c-a<=0 && d-b>=0){
		cout<<(d-b)-(c-a)<<endl;
	}
	else if(c-a<=0 && d-b<=0){
		cout<<-(c-a)-(d-b)<<endl;
	}
}
