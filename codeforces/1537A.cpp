#include <bits/stdc++.h>
using namespace std;

int t, n, a, m, ans[1005];

int main(){
	ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n;
		m=0;
		for(int j=1; j<=n; j++){
			cin>>a;
			m+=a-1;
		}
		if(m<0){
			ans[i]=1;
		}
		else if(m==0){
			ans[i]=0;
		}
		else{
			ans[i]=m;
		}
	}
	for(int i=1; i<=t; i++){
		cout<<ans[i]<<endl;
	}
}
