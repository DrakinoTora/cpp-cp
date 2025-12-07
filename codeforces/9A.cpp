#include <bits/stdc++.h>
using namespace std;

int y, w, d;

int main(){
	cin>>y>>w;
	d=6-max(y, w)+1;
	if(d%2==0){
		if(d==6){
			cout<<"1/1"<<endl;
		}
		else{
			cout<<d/2<<"/"<<3<<endl;
		}
	}
	else{
		if(d==3){
			cout<<"1/2"<<endl;
		}
		else{
			cout<<d<<"/"<<6<<endl;
		}
	}
}
