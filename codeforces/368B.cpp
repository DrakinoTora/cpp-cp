#include <bits/stdc++.h>
using namespace std;

int n, m, a[100005], l, ans[100005], c[100005];
bool b[100005];

int main(){
	ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin>>n>>m;
	for(int i=1; i<=n; i++){
		cin>>a[i];
	}
	for(int i=1; i<=n; i++){
		if(b[a[n-i+1]]){
			c[i]=c[i-1];
		}
		else{
			b[a[n-i+1]]=true;
			c[i]=c[i-1]+1;
		}
	}
	for(int i=1; i<=m; i++){
		cin>>l;
		ans[i]=c[n-l+1];
	}
	for(int i=1; i<=m; i++){
		cout<<ans[i]<<endl;
	}
}
