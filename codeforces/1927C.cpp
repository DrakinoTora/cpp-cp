#include <bits/stdc++.h>
using namespace std;

int t, n, m, k, a, b, x[1000005], y[1000005], x1, y1;
bool d;

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n>>m>>k;
		for(int j=1; j<=n; j++){
			cin>>a;
			x[a]++;
		}
		for(int j=1; j<=m; j++){
			cin>>b;
			y[b]++;
		}
		d=false;
		x1=0;
		y1=0;
		for(int j=1; j<=max(n, m); j++){
			if(j<=k){
				if(x[j]==0 && y[j]==0){
					d=true;
				}
				else if(x[j]>=1 && y[j]==0){
					x1++;
				}
				else if(x[j]==0 && y[j]>=1){
					y1++;
				}
			}
			x[j]=0;
			y[j]=0;
		}
		if(d){
			cout<<"NO"<<endl;
		}
		else if(x1>(k/2) || y1>(k/2)){
			cout<<"NO"<<endl;
		}
		else{
			cout<<"YES"<<endl;
		}
	}
}
