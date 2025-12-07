#include <bits/stdc++.h>
using namespace std;

int n, m, a[123], b[123], ans, maks;

int main(){
	cin>>n;
	for(int i=1; i<=n; i++){
		cin>>a[i];
	}
	sort(a+1, a+n+1);
	reverse(a+1, a+n+1);
	cin>>m;
	for(int i=1; i<=m; i++){
		cin>>b[i];
	}
	sort(b+1, b+m+1);
	reverse(b+1, b+m+1);
	maks=1;
	for(int i=1; i<=m; i++){
		for(int j=maks; j<=n; j++){
			if(abs(b[i]-a[j])<=1){
				ans++;
				maks=j+1;
				break;
			}
		}
	}
	cout<<ans<<endl;
}
