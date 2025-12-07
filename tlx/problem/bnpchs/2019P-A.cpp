#include <bits/stdc++.h>
using namespace std;

int t, n, c[100005], p[100005];

int main(){
	for(int i=1; i<=100000; i++){
		c[i]=i;
		p[i]=c[i]+p[i-1];
	}
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n;
		cout<<"Case #"<<i<<": "<<p[n]<<endl;
	}
}
