#include <bits/stdc++.h>
using namespace std;

int t, n;
string s;
bool b;

int main(){
	ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>s;
		n=s.length();
		if(n%2==1){
			cout<<"NO"<<endl;
		}
		else{
			for(int j=0; j<=(n/2)-1; j++){
				if(s[j]==s[j+(n/2)]){
				}
				else{
					cout<<"NO"<<endl;
					b=true;
					break;
				}
			}
			if(!b){
				cout<<"YES"<<endl;
			}
			b=false;
		}
	}
}
