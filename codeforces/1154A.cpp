#include <bits/stdc++.h>
using namespace std;

int x[10], maks;

int main(){
	cin>>x[1]>>x[2]>>x[3]>>x[4];
	maks=max(max(x[1], x[2]), max(x[3], x[4]));
	
	if(maks==x[1]){
		cout<<x[1]-x[2]<<" "<<x[1]-x[4]<<" "<<x[1]-x[3]<<endl;
		return 0;
	}
	if(maks==x[2]){
		cout<<x[2]-x[1]<<" "<<x[2]-x[4]<<" "<<x[2]-x[3]<<endl;
		return 0;
	}if(maks==x[3]){
		cout<<x[3]-x[1]<<" "<<x[3]-x[4]<<" "<<x[3]-x[2]<<endl;
		return 0;
	}if(maks==x[4]){
		cout<<x[4]-x[2]<<" "<<x[4]-x[3]<<" "<<x[4]-x[1]<<endl;
		return 0;
	}
}
