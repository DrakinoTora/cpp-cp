#include <bits/stdc++.h>
using namespace std;

int t, a, ans[200];

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>a;
		if(360%(180-a)==0){
			ans[i]=1;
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
