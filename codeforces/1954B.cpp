#include <bits/stdc++.h>
using namespace std;

int t, n, a, b, pos, ran, ans;

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n;
		pos=0;
		ans=-1;
		for(int j=1; j<=n; j++){
			cin>>a;
			if(j==1){
				b=a;
			}
			else{
				if(a!=b){
					ran=j-pos-1;
					pos=j;
					if(ans==-1){
						ans=ran;
					}
					else{
						ans=min(ans, ran);
					}
				}
			}
			if(j==n){
				if(pos!=1){
					ans=min(ans, n-pos);
				}
			}
		}
		cout<<ans<<endl;
	}
}
