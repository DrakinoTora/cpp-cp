#include <bits/stdc++.h>
using namespace std;

int n, t, a[30009], p;
bool b;

int main(){
	cin>>n>>t;
	p=1;
	for(int i=1; i<n; i++){
		cin>>a[i];
		if(i==p){
			p=i+a[i];
		}
		if(p==t){
			b=true;
		}
	}
	if(b){
		cout<<"YES"<<endl;
	}
	else{
		cout<<"NO"<<endl;
	}
}
