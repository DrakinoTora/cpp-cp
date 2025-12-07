#include <bits/stdc++.h>
using namespace std;

int n, a, b;
bool d;

int main(){
	cin>>n;
	d=false;
	for(int i=1; i<=n; i++){
		cin>>a>>b;
		if(a!=b){
			d=true;
		}
	}
	if(!d){
		cout<<"Poor Alex"<<endl;
	}
	else{
		cout<<"Happy Alex"<<endl;
	}
}
