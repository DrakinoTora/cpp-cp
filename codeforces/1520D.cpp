#include <bits/stdc++.h>
using namespace std;

long long t, n, a, ans[10005], p[200005], b[200005], c[200005];

int main(){
	ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n;
		for(int j=1; j<=n; j++){
			cin>>a;
			if(a>=j){
				ans[i]+=b[a-j];
				b[a-j]++;
				c[j]=a-j;
			}
			else{
				ans[i]+=p[j-a];
				p[j-a]++;
				c[j]=j-a;
			}
		}
		for(int j=1; j<=n; j++){
			b[c[j]]=0;
			p[c[j]]=0;
			c[j]=0;
		}
	}
	for(int i=1; i<=t; i++){
		cout<<ans[i]<<endl;
	}
}
