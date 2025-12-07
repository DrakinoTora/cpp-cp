#include <bits/stdc++.h>
using namespace std;

long long n, v[100005], p[100005], ps[100005], m, t, L, R, ans;

int main(){
	cin>>n;
	for(int i=1; i<=n; i++){
		cin>>v[i];
		p[i]=p[i-1]+v[i];
	}
	sort(v+1, v+n+1);
	for(int i=1; i<=n; i++){
		ps[i]=ps[i-1]+v[i];
	}
	cin>>m;
	for(int i=1; i<=m; i++){
		cin>>t>>L>>R;
		if(t==1){
			ans=p[R]-p[L-1];
		}
		else{
			ans=ps[R]-ps[L-1];
		}
		cout<<ans<<endl;
	}
}
