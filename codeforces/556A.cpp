#include <bits/stdc++.h>
using namespace std;

int n, ans;
string s;

int main(){
	cin>>n>>s;
	for(int i=0; i<n; i++){
		if(s[i]=='0'){
			ans--;
		}
		else{
			ans++;
		}
	}
	cout<<abs(ans)<<endl;
}
