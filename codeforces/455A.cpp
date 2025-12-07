#include <bits/stdc++.h>
using namespace std;

long long n, a[100099], b[100099], dp[100099];

int main(){
	cin>>n;
	for(int i=1; i<=n; i++){
		cin>>a[i];
		b[a[i]]+=a[i];
	}
	dp[1]=b[1];
	for(int i=2; i<=100000; i++){
		dp[i]=max(dp[i-1], dp[i-2]+b[i]);
	}	
	cout<<dp[100000]<<endl;
}
