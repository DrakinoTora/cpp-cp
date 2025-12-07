#include <bits/stdc++.h>
using namespace std;

int n, AB, ABA;
bool a, b;
string s;

int main(){
	cin>>s;
	n=s.length();
	a=false;
	b=false;
	for(int i=0; i<n; i++){
		if(a){
			a=false;
			if(s[i]=='B'){
				AB++;
				continue;
			}
		}
		if(b){
			b=false;
			if(s[i]=='A'){
				AB++;
				continue;
			}
		}
		if(s[i]=='A'){
			a=true;
			if(s[i-1]=='B' && !b && s[i+1]!='B'){
				ABA++;
			}
		}
		if(s[i]=='B'){
			b=true;
			if(s[i-1]=='A' && !a && s[i+1]!='A'){
				ABA++;
			}
		}
	}
	if(AB>0 && ABA==0){
		cout<<"YES"<<endl;
	}
	else{
		cout<<"NO"<<endl;
	}
}
