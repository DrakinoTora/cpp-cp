#include <bits/stdc++.h>
using namespace std;

int n, ans;
string s, p;

int main(){
	cin>>n>>s>>p;
	for(int i=0; i<n; i++){
		ans+=min(abs(s[i]-p[i]), 10-abs(s[i]-p[i]));
	}
	cout<<ans<<endl;
}
