#include <bits/stdc++.h>
using namespace std;

long long t, n, a[55], b[55], mina, minb, ans[1123];

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n;
		for(int j=1; j<=n; j++){
			cin>>a[j];
			if(j==1){
				mina=a[j];
			}
			else{
				if(mina>a[j]){
					mina=a[j];
				}
			}
		}
		for(int j=1; j<=n; j++){
			cin>>b[j];
			if(j==1){
				minb=b[j];
			}
			else{
				if(minb>b[j]){
					minb=b[j];
				}
			}
		}
		for(int j=1; j<=n; j++){
			ans[i]+=max(a[j]-mina, b[j]-minb);
		}
	}
	for(int i=1; i<=t; i++){
		cout<<ans[i]<<endl;
	}
}
