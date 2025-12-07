#include <bits/stdc++.h>
using namespace std;

int t, a, n, ans[10005];

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n;
		a=n%2020;
		if((n/2020)>=a){
			ans[i]=1;
		}
	}
	for(int i=1; i<=t; i++){
		if(ans[i]==1){
			cout<<"YES"<<endl;
		}
		else{
			cout<<"NO"<<endl;
		}
	}
}
