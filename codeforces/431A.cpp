#include <bits/stdc++.h>
using namespace std;

int a[5], ans, n;
string s;

int main(){
	cin>>a[1]>>a[2]>>a[3]>>a[4];
	cin>>s;
	n=s.length();
	for(int i=0; i<n; i++){
		ans+=a[s[i]-'0'];
	}
	cout<<ans<<endl;
}
