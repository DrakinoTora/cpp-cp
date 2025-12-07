#include <bits/stdc++.h>
using namespace std;

int t, n, k, a[39], b[39], ca, cb, ans[234];

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n>>k;
		for(int j=1; j<=n; j++){
			cin>>a[j];
		}
		sort(a+1, a+n+1);
		for(int j=1; j<=n; j++){
			cin>>b[j];
		}
		sort(b+1, b+n+1);
		reverse(b+1, b+n+1);
		ca=1;
		cb=1;
		for(int j=1; j<=n; j++){
			if(k>0){
				ans[i]+=max(a[ca], b[cb]);
				if(max(a[ca], b[cb])==a[ca]){
					ca++;
				}
				else{
					cb++;
					ca++;
				}
				k--;
			}
			else{
				ans[i]+=a[j];
			}
		}
	}
	for(int i=1; i<=t; i++){
		cout<<ans[i]<<endl;
	}
}
