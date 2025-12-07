#include <bits/stdc++.h>
using namespace std;

long long t, n, ans;

int main(){
	ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n;
		n=n/2;
		ans=4*(n*(n+1)*(2*n+1))/3;
		cout<<ans<<endl;
	}
}
