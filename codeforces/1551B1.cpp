#include <bits/stdc++.h>
using namespace std;

int t, n, ans;
string s;
multiset <char> m[1005];

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>s;
		n=s.length();
		for(int j=0; j<n; j++){
			m[i].insert(s[j]);
			if(m[i].count(s[j])>2){
				m[i].erase(m[i].find(s[j]));
			}
		}
		ans=m[i].size()/2;
		cout<<ans<<endl;
	}
}
