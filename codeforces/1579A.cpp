#include <bits/stdc++.h>
using namespace std;

int t, B, A, C, ans[1005], n;
string s;

int main(){
	ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>s;
		n=s.length();
		B=0;
		A=0;
		C=0;
		for(int j=0; j<=n-1; j++){
			if(s[j]=='B'){
				B++;
			}
			if(s[j]=='A'){
				A++;
			}
			if(s[j]=='C'){
				C++;
			}
		}
		if(B==A+C){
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
