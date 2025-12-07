#include <bits/stdc++.h>
using namespace std;

int t, n, a, maxa, mina, maxpl, maxpr, minpl, minpr, ans[105];

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n;
		for(int j=1; j<=n; j++){
			cin>>a;
			if(j==1){
				maxa=a;
				maxpl=1;
				maxpr=n;
				mina=a;
				minpl=1;
				minpr=n;
			}
			else{
				if(a>maxa){
					maxa=a;
					maxpl=j;
					maxpr=n-j+1;
				}
				if(a<mina){
					mina=a;
					minpl=j;
					minpr=n-j+1;
				}
			}
		}
		ans[i]=min(max(maxpr, minpr), min(max(maxpl, minpl), min(maxpl, maxpr)+min(minpl, minpr))); 
	}
	for(int i=1; i<=t; i++){
		cout<<ans[i]<<endl;
	}
}
