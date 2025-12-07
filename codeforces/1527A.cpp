#include <bits/stdc++.h>
using namespace std;

int t, n, b[35], c[35], p, ans[30005];

int main(){
	cin>>t;
	b[0]=1;
	c[0]=1;
	for(int i=1; i<=30; i++){
		b[i]=b[i-1]*2;
		c[i]=b[i]+c[i-1];
	}
	for(int i=1; i<=t; i++){
		cin>>n;
		p=0;
		while(n>1){
			n/=2;
			p++;
		}
		ans[i]=c[p-1];
	}
	for(int i=1; i<=t; i++){
		cout<<ans[i]<<endl;
	}
}
