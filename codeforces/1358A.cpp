#include <bits/stdc++.h>
using namespace std;

int t, n, m, ans[10005];

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n>>m;
		if((n*m)%2==1){
			ans[i]=(n*m+1)/2;
		}
		else{
			ans[i]=(n*m)/2;
		}
	}
	for(int i=1; i<=t; i++){
		cout<<ans[i]<<endl;
	}
}
