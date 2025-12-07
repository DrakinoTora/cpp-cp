#include <bits/stdc++.h>
using namespace std;
#define ll long long

ll n, q, maks, x[1000], xl[1000], xr[1000], L, R;

int main(){
	cin>>n>>q;
	for(ll i=1; i<=n; i++){
		cin>>x[i];
		maks=max(maks, x[i]);
	}
	for(ll i=1; i<=n; i++){
		for(ll j=1; j<x[i]; j++){
			xl[j]+=x[i]-j;
		}
		for(ll j=x[i]+1; j<=maks; j++){
			xr[j]+=j-x[i];
		}
	}
	for(ll i=1; i<=q; i++){
		cin>>L>>R;
		ll ans=xl[L]+xr[R];
		cout<<ans<<endl;
		cout<<xl[1]<<" "<<xl[2]<<" "<<xl[3]<<endl;
		cout<<xr[5]<<" "<<xr[6]<<" "<<xr[7]<<endl;
	}
}
