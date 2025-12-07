#include <bits/stdc++.h>
using namespace std;

string s, t;
bool b;

int main(){
	cin>>s;
	b=false;
	for(int i=1; i<=5; i++){
		cin>>t;
		if(t[0]==s[0]){
			b=true;
		}
		if(t[1]==s[1]){
			b=true;
		}
	}
	if(b){
		cout<<"YES"<<endl;
	}
	else{
		cout<<"NO"<<endl;
	}
}
