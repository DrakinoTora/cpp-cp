#include <bits/stdc++.h>
using namespace std;

int n, a[30][30], m;
string s;
char c, d;

int main(){
	cin>>n>>s;
	for(int i=1; i<n; i++){
		a[s[i-1]-'A'+1][s[i]-'A'+1]++;
		if(a[s[i-1]-'A'+1][s[i]-'A'+1]>=m){
			m++;
			c=s[i-1];
			d=s[i];
		}
	}
	cout<<c<<d<<endl;
}
