#include <bits/stdc++.h>
using namespace std;

long long t, n, ans[11234];

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n;
		while(n>1){
			if(n==2){
				ans[i]=0;
				break;
			}
			if(n%2==0){
				n/=2;
			}
			else{
				ans[i]=1;
				break;
			}
		}
	}
	for(int i=1; i<=t; i++){
		if(ans[i]==0){
			cout<<"NO"<<endl;
		}
		else{
			cout<<"YES"<<endl;
		}
	}
}
