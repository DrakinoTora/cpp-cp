#include <bits/stdc++.h>
using namespace std;

int t, n, nol, one;
string s;

int main(){
	ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>s;
		n=s.length();
		nol=0;
		one=0;
		for(int j=0; j<n; j++){
			if(s[j]=='0'){
				nol++;
			}
			else{
				one++;
			}
		}
		if(min(nol, one)%2==1){
			cout<<"DA"<<endl;
		}
		else{
			cout<<"NET"<<endl;
		}
	}
}
