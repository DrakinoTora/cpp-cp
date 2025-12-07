#include <bits/stdc++.h>
using namespace std;

int t, n, ans;
string s;
set <char> c[105];

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n>>s;
		ans=0;
		for(int j=0; j<n; j++){
			if(c[i].count(s[j])==0){
				ans+=2;
				c[i].insert(s[j]);
			}
			else{
				ans++;
			}
		}
		cout<<ans<<endl;
	}
}
