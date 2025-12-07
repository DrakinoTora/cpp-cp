#include <bits/stdc++.h>
using namespace std;

int t, n;
string s;
bool b;

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>s;
		n=s.length();
		b=false;
		if(s[n-1]=='0' || s[n-1]=='2' || s[n-1]=='4' || s[n-1]=='6'  || s[n-1]=='8'){
			cout<<0<<endl;
		}
		else if(s[0]=='0' || s[0]=='2' || s[0]=='4' || s[0]=='6'  || s[0]=='8'){
			cout<<1<<endl;
		}
		else{
			for(int j=0; j<n; j++){
				if(s[j]=='0' || s[j]=='2' || s[j]=='4' || s[j]=='6'  || s[j]=='8'){
					cout<<2<<endl;
					b=true;
					break;
				}
			}
			if(!b){
				cout<<-1<<endl;
			}
		}
	}
}
