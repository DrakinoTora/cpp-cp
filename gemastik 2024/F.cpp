#include <bits/stdc++.h>
using namespace std;

int n, p, q, a;

int dp(int x, int p, int q){
	if(x==1){
		return 1;
	}
	else if(x%2!=0 && x%3!=0){
		return dp(x-1, p, q);
	}
	else if(x%2==0 && x%3!=0){
		return min((dp(x-1, p, q)), (dp(x/2, p, q)+p));
	}
	else if(x%2!=0 && x%3==0){
		return min((dp(x-1, p, q)), (dp(x/3, p, q)+q));
	}
	else if(x%2==0 && x%3==0){
		return min((dp(x-1, p, q)), min((dp(x/3, p, q)+q), (dp(x/2, p, q)+p)));
	}
}

int main(){
	cin>>n>>p>>q;
	for(int i=1; i<=n; i++){
		cin>>a;
		cout<<dp(a, p, q)<<endl;
	}
}
