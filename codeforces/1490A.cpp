#include <bits/stdc++.h>
using namespace std;

int t, n, a, b, x, y, ans[1005];

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n;
		for(int j=1; j<=n; j++){
			cin>>a;
			x=max(a, b);
			y=min(a, b);
			if(j!=1){
				if(x%y==0){
					if(x/y>2){
						while(x>y){
							if(x%2==0){
								x/=2;
							}
							else{
								x=x/2+1;
							}
							ans[i]++;
						}
						ans[i]--;
					}
				}
				else{
					if(x/y+1>2){
						while(x>y){
							if(x%2==0){
								x/=2;
							}
							else{
								x=x/2+1;
							}
							ans[i]++;
						}
						ans[i]--;
					}
				}
			}
			b=a;
		}
	}
	for(int i=1; i<=t; i++){
		cout<<ans[i]<<endl;
	}
}
