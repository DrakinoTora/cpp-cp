#include <bits/stdc++.h>
using namespace std;

long long t, n, ans;
string s, a;

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>s>>a;
		n=a.length();
		ans=0;
		for(int j=0; j<n-1; j++){
			ans+=abs((int)s.find(a[j])-(int)s.find(a[j+1]));
		}
		cout<<ans<<endl;
	}
}
