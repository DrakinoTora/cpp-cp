#include <bits/stdc++.h>
using namespace std;

int t, n, a, x, xc, y, yc, xp, yp, ans[123];

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n;
		x=0;
		xc=0;
		xp=0;
		y=0;
		yc=0;
		yp=0;
		for(int j=1; j<=n; j++){
			cin>>a;
			if(j==1){
				x=a;
				xc++;
				xp=j;
			}
			else{
				if(a==x){
					xc++;
					xp=j;
				}
				else{
					y=a;
					yc++;
					yp=j;
				}
			}
			if(xc>=2&&yc==1){
				ans[i]=yp;
			}
			if(yc>=2&&xc==1){
				ans[i]=xp;
			}
		}
	}
	for(int i=1; i<=t; i++){
		cout<<ans[i]<<endl;
	}
}
