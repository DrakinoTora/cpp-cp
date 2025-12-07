#include <bits/stdc++.h>
using namespace std;

int t, n, a[55], m, ans;

int main(){
	ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n;
		ans=0;
		for(int j=1; j<=n; j++){
			cin>>a[j];
			if(j==1){
				m=a[1];
			}
			else if(a[j]<m){
				m=a[j];
			}
		}
		for(int j=1; j<=n; j++){
			ans+=a[j]-m;
		}
		cout<<ans<<endl;
	}
}
