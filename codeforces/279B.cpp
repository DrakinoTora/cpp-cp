#include <bits/stdc++.h>
using namespace std;

int t, n, ans, c;
map<int, long long> a, b;

int main(){
	ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin>>n>>t;
	for(int i=1; i<=n; i++){
		cin>>a[i];
		b[i]=a[i]+b[i-1];
	}
	c=1;
	for(int i=1; i<=n; i++){
		for(int j=c; j<=n; j++){
			if(b[j]-b[i-1]>t){
				ans=max(j-i, ans);
				c=j-1;
				break;
			}
			else{
				ans=max(ans, j-i+1);
			}
			if(j==n){
				if(b[j]-b[i-1]<=t){
					ans=max(ans, j-i+1);
				}
				cout<<ans<<endl;
				return 0;
			}
		}
	}
	cout<<ans<<endl;
}
