#include <bits/stdc++.h>
using namespace std;

int t, n, b, x, y, a[200005], p[200005];

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n>>b>>x>>y;
		for(int j=1; j<=n; j++){
			if((a[j-1]+x+p[j-1])<=b && (a[j-1]+x+p[j-1])<=b){
				p[j]=max((a[j-1]+x+p[j-1]), (a[j-1]+x+p[j-1]));
			}
			else{
				p[j]=min((a[j-1]+x+p[j-1]), (a[j-1]+x+p[j-1]));
			}
		}
		cout<<p[n]<<endl;
	}
}
