#include <bits/stdc++.h>
using namespace std;

long long t, n, m, x, a, b, ans[10005];

int main(){
	ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n>>m>>x;
		if(x%n==0){
			b=x/n;
			a=n;
		}
		else{
			b=(x/n)+1;
			a=x%n;
		}
		ans[i]=(a-1)*m+b;
	}
	for(int i=1; i<=t; i++){
		cout<<ans[i]<<endl;
	}
}
