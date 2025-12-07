#include <bits/stdc++.h>
using namespace std;

long long t, n, ans[10005];

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n;
		if((n-4)%4==0){
			ans[i]=1;
		}
		else{
			ans[i]=0;
		}
	}
	for(int i=1; i<=t; i++){
		if(ans[i]==1){
			cout<<"YES"<<endl;
		}
		else{
			cout<<"NO"<<endl;
		}
	}
}
