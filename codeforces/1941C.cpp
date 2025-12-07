#include <bits/stdc++.h>
using namespace std;

int t, n, ans, pos1, pos2;
string s;

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n;
		cin>>s;
		ans=0;
		for(int j=0; j<n-2; j++){
			if(s[j]=='p' && s[j+1]=='i' && s[j+2]=='e'){
				ans++;
			}
			if(s[j]=='m' && s[j+1]=='a' && s[j+2]=='p'){
				ans++;
			}
			if(s[j]=='m' && s[j+1]=='a' && s[j+2]=='p' && s[j+3]=='i' && s[j+4]=='e'){
				ans--;
			}
		}
		cout<<ans<<endl;
	}
}
