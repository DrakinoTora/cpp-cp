#include <bits/stdc++.h>
using namespace std;

long long t, n, k, ans[1005], L, R, mid;

int  main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n>>k;
		L=1;
		R=n*k;
		while(L<=R){
			mid=(L+R)/2;
			if(mid%n==0){
				mid++;
			}
			if(mid-(mid/n)==k){
				ans[i]=mid;
				break;
			}
			else if(mid-(mid/n)>k){
				R=mid-1;
			}
			else if(mid-(mid/n)<k){
				L=mid+1;
			}
		}
	}
	for(int i=1; i<=t; i++){
		cout<<ans[i]<<endl;
	}
}
