#include <bits/stdc++.h>
using namespace std;

int t, n, a, b, h;
string s[2005];

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n>>a>>b;
		for(int j=0; j<n; j++){
			h=j%b;
			s[i]+='a'+h;
		}
	}
	for(int i=1; i<=t; i++){
		cout<<s[i]<<endl;
	}
}
