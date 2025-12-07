#include <bits/stdc++.h>
using namespace std;

int n, ans;
string s;
char a;

int jarak(char x, char y){
	return min(abs(x-y), 26-abs(x-y));
}

int main(){
	ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin>>s;
	n=s.length();
	a='a';
	for(int i=0; i<n; i++){
		ans+=jarak(a, s[i]);
		a=s[i];
	}
	cout<<ans<<endl;
}
