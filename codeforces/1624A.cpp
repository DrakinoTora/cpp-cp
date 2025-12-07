#include <bits/stdc++.h>
using namespace std;

int t, n, a[105], ans[10123];

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n;
		for(int j=1; j<=n; j++){
			cin>>a[j];
		}
		sort(a+1, a+n+1);
		ans[i]=a[n]-a[1];
	}
	for(int i=1; i<=t; i++){
		cout<<ans[i]<<endl;
	}
}
