#include <bits/stdc++.h>
using namespace std;

long long n, a, ans, x[10005], y[10005];

int main(){
	cin>>n;
	for(int i=1; i<=n; i++){
		cin>>x[i];
	}
	sort(x+1, x+n+1);
	for(int i=1; i<=n; i++){
		cin>>y[i];
	}
	sort(y+1, y+n+1, greater<int>());
	for(int i=1; i<=n; i++){
		ans+=x[i]*y[i];
	}
	cout<<ans<<endl;
}
