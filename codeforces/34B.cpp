#include <bits/stdc++.h>
using namespace std;

int n, m, a, c[105], ans;

int main(){
	cin>>n>>m;
	for(int i=1; i<=n; i++){
		cin>>a;
		if(a<=0){
			c[i]=-1*a;
		}
	}
	sort(c+1, c+n+1);
	reverse(c+1, c+n+1);
	for(int i=1; i<=m; i++){
		ans+=c[i];
	}
	cout<<ans<<endl;
}
