#include<bits/stdc++.h>
using namespace std;

int a,b,c,d;
int main(){

	cin>>a;
	for(int i=1; i<=a; i++){
		cin>>b;
		if(i==1){
			c=b;
			d=b;
		}
		if(b>=c){
			c=b;
		}
		if(b<d){
			d=b;
		}
	}
	cout<<c<<" "<<d<<endl;
}
