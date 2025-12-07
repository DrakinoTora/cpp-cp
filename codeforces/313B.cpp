#include <bits/stdc++.h>
using namespace std;

int m, n, L, R, a[100005], ans;
string s;

int main(){
	ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin>>s;
	n=s.length();
	cin>>m;
	for(int i=1; i<n; i++){
		if(s[i]==s[i-1]){
			ans++;
		}
		a[i+1]=ans;
	}
	for(int i=1; i<=m; i++){
		cin>>L>>R;
		cout<<a[R]-a[L]<<endl;
	}
}
