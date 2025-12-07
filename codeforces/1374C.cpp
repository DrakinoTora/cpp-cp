#include <bits/stdc++.h>
using namespace std;

int t, n, L, R, ans[2005];
string s;

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n;
		cin>>s;
		for(int j=0; j<n; j++){
			if(s[j]=='('){
				L++;
			}
			else{
				R++;
				if(R>L){
					ans[i]++;
					R--;
				}
			}
		}
		L=0;
		R=0;
	}
	for(int i=1; i<=t; i++){
		cout<<ans[i]<<endl;
	}
}
