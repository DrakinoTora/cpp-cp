#include <bits/stdc++.h>
using namespace std;

int c;
string a, b;

int main(){
	cin>>a>>b;
	for(int i=0; i<a.length(); i++){
		if(a[i]<='Z'&&a[i]>='A'){
			a[i]=a[i]+32;
		}
	}
	for(int i=0; i<b.length(); i++){
		if(b[i]<='Z'&&b[i]>='A'){
			b[i]=b[i]+32;
		}
	}
	
	for(int i=0; i<a.length(); i++){
		if(a[i]>b[i]){
			c=1;
			break;
		}
		if(a[i]<b[i]){
			c=-1;
			break;
		}		
	}
	cout<<c<<endl;
}
