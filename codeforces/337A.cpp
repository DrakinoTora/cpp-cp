#include <bits/stdc++.h>
using namespace std;
 
int n, m, f[100], s, ans; 
 
int main(){
	cin>>n>>m;
	for(int i=1; i<=m; i++){
		cin>>f[i];	
	}
	sort(f+1, f+m+1);
	ans= 10e5;
	for(int i=n; i<=m; i++){
			s=f[i]-f[i-n+1];
			ans=min(s, ans);
	}
	cout<<ans<<endl;
}
