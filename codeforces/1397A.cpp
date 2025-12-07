#include <bits/stdc++.h>
using namespace std;

int t, n, p;
string s;
multiset <char> c[15];
bool b;

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n;
		for(int j=1; j<=n; j++){
			cin>>s;
			p=s.length();
			for(int k=0; k<p; k++){
				c[i].insert(s[k]);
			}
		}
		b=false;
		for(int k='a'; k<='z'; k++){
			if(c[i].count(k)%n==0){
			}
			else{
				b=true;
				break;
			}
		}
		if(b){
			cout<<"NO"<<endl;
		}
		else{
			cout<<"YES"<<endl;
		}
	}
}
