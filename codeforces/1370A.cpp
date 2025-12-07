#include <bits/stdc++.h>
using namespace std;

int t, n, ans[123];

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n;
		ans[i]=n/2;
	}
	for(int i=1; i<=t; i++){
		cout<<ans[i]<<endl;
	}
}
