#include <bits/stdc++.h>
using namespace std;

int t, n, k, a[100005], p, K[5], ans;

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n>>k;
		for(int j=1; j<=n; j++){
			cin>>a[j];
			if(j==k){
				p=a[j];
			}
		}
		int h=1;
		for(int j=1; j<=n; j++){
			if(a[j]>p){
				K[h]=j;
				h++;
			}
			if(h>2){
				break;
			}
		}
		if(h==1){
			ans=n-1;
		}
		else if(h==2){
			if(K[1]==1){
				ans=max(K[1]-2, k-K[1]-1);
			}
			else{
				ans=max(K[1]-2, k-K[1]);
			}
		}
		else{
			if(K[1]==1){
				ans=max(K[1]-2, min(K[2], k)-K[1]-1);
			}
			else{
				ans=max(K[1]-2, min(K[2], k)-K[1]);
			}
		}
		cout<<ans<<endl;
	}
}
