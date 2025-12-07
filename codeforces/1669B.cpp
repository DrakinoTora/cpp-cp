#include <bits/stdc++.h>
using namespace std;

int t, n, a, ans;
multiset <int> s[10005];
bool b;

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n;
		ans=-1;
		b=true;
		for(int j=1; j<=n; j++){
			cin>>a;
			s[i].insert(a);
			if(b){
				if(s[i].count(a)>=3){
					ans=a;
					b=false;
				}
			}
		}
		cout<<ans<<endl;
	}
}
