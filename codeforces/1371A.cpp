#include <bits/stdc++.h>
using namespace std;

int t, n, ans[1123];

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n;
		ans[i]=(n-1)/2+1;
	}
	for(int i=1; i<=t; i++){
		cout<<ans[i]<<endl;
	}
}
