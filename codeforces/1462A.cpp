#include <bits/stdc++.h>
using namespace std;

int t, n, a, ans[305], R, L;

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n;
		if(n%2==0){
			R=n/2;
			L=(n/2)+1;
		}
		else{
			R=(n/2)+1;
			L=(n/2)+2;
		}
		for(int j=1; j<=n; j++){
			cin>>a;
			if(j<=R){
				ans[(2*j)-1]=a;
			}
			if(j>=L){
				ans[((n-L+2)*2)-(2*(j-R))]=a;
			}
		}
		for(int j=1; j<=n; j++){
			cout<<ans[j]<<" ";
		}
		cout<<endl;
	}
}
