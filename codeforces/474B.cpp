#include <bits/stdc++.h>
using namespace std;

int n, a[100005], b[100005], m, q, L, R, mid, ans[100005];

int main(){
	cin>>n;
	for(int i=1; i<=n; i++){
		cin>>a[i];
	}
	b[1]=a[1];
	for(int i=2; i<=n; i++){
		b[i]=b[i-1]+a[i];
	}
	cin>>m;
	for(int i=1; i<=m; i++){
		cin>>q;
		L=1;
		R=n;
		ans[i]=R;
		while(L<R){
			mid=(L+R)/2;
			if(b[mid]<q){
				L=mid+1;
			}
			else if(b[mid]>q){
				ans[i]=mid;
				R=mid;
			}
			else{
				ans[i]=mid;
				L=R;
			}
		}
	}
	for(int i=1; i<=m; i++){
		cout<<ans[i]<<endl;
	}
}
