#include <bits/stdc++.h>
using namespace std;

int t, n;
string s;
char c;
bool b;

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>s>>c;
		n=s.length();
		b=false;
		for(int j=0; j<=n; j++){
			if(s[j]==c){
				if(j%2==0){
					if((n-(j+1))%2==0){
						cout<<"YES"<<endl;
						b=true;
						break;
					}
				}
			}
		}
		if(!b){
			cout<<"NO"<<endl;
		}
	}
}
