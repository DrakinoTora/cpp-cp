#include<bits/stdc++.h>
using namespace std;

int a, b, c;
string s;

int main(){

	cin>>a;
	c=0;
	for(int i=1; i<=a; i++){
		cin>>b;
		for(int i=2; i*i<=b; i++){
			if(b%i==0){
				c++;
			}
		}
		if(2*c<=2){
			cout<<"YA"<<endl;
		}
		else{
			cout<<"BUKAN"<<endl;
		}
		c=0;
	}
	
}
