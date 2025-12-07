#include <bits/stdc++.h>
using namespace std;

int t, n, a[100005], ans;
map <int, long long> c;

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n;
		ans=0;
		for(int j=1; j<=n; j++){
			cin>>a[j];
			if(c[a[j]]==0){
				c[a[j]]=1;
				ans++;
			}
		}
		cout<<ans<<endl;
		for(int j=1; j<=n; j++){
			c[a[j]]=0;
		}
	}
}
