#include <bits/stdc++.h>
using namespace std;

int t, L, R;
string s;

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		L=0;
		R=0;
		cin>>s;
		for(int j=0; j<6; j++){
			if(j<3){
				L+=s[j];
			}
			else{
				R+=s[j];
			}
		}
		if(L==R){
			cout<<"YES"<<endl;
		}
		else{
			cout<<"NO"<<endl;
		}
	}
}
