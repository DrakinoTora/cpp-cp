#include <bits/stdc++.h>
using namespace std;

int t, n, a[200005];

int digit(int x){
	int ans=0;
	while(x>0){
		ans+=x%10;
		x/=10;
	}
	return ans;
}

int main(){
	for(int i=1; i<=200000; i++){
		a[i]+=digit(i)+a[i-1];
	}
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n;
		cout<<a[n]<<endl;
	}
}
