#include <bits/stdc++.h>
using namespace std;

int t, n, s[55], m[1234];

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n;
		for(int j=1; j<=n; j++){
			cin>>s[j];
		}
		sort(s+1, s+n+1);
		for(int j=2; j<=n; j++){
			if(j==2){
				m[i]=s[j]-s[j-1];
			}
			else{
				if(s[j]-s[j-1]<m[i]){
					m[i]=s[j]-s[j-1];
				}
			}
		}
	}
	for(int i=1; i<=t; i++){
		cout<<m[i]<<endl;
	}
}
