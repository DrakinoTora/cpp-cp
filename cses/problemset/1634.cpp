#include <bits/stdc++.h>
using namespace std;

int n, x, c[105], dp[1000005];



int main(){
	cin>>n>>x;
	for(int i=1; i<=n; i++){
		cin>>c[i];
		dp[c[i]]=1;
	}
	for(int i=1; i<=x; i++){
		if(dp[i]==0){
			dp[i]=i+1;
		}
		
	}
}
