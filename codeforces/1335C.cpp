#include <bits/stdc++.h>
using namespace std;

long long t, n, a, d, m, b[200005], ans[10005], k;

int main(){
	ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n;
		d=0;
		m=0;
		k=0;
		for(int j=1; j<=n; j++){
			cin>>a;
			if(a>k){
				k=a;
			}
			if(b[a]==0){
				d++;
			}
			b[a]++;
			if(b[a]>m){
				m=b[a];
			}
		}
		for(int j=1; j<=k; j++){
			b[j]=0;
		}
		if(d==m){
			ans[i]=d-1;
		}
		else{
			ans[i]=min(d, m);
		}
	}
	for(int i=1; i<=t; i++){
		cout<<ans[i]<<endl;
	}
}
