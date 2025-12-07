#include <bits/stdc++.h>
using namespace std;

int t, n;
string s;

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n>>s;
		for(int j=0; j<=n; j++){
			if(s[j]=='U'){
				cout<<"D";
			}
			else if(s[j]=='D'){
				cout<<"U";
			}
			else{
				cout<<s[j];
			}
		}
		cout<<endl;
	}
}
