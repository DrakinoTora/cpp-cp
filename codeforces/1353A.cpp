#include <bits/stdc++.h>
using namespace std;

int t, n, m, ans[10005];

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n>>m;
		if(n==1){
			ans[i]=0;
		}
		else if(n==2){
			ans[i]=m;
		}
		else{
			ans[i]=2*m;
		}
	}
	for(int i=1; i<=t; i++){
		cout<<ans[i]<<endl;
	}
}
