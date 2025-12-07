#include <bits/stdc++.h>
using namespace std;

string s;

int main(){
	cin>>s;
	for(int  i=0; i<s.length(); i++){
		if(i==0 && s[i]=='9'){
		}
		else{
			if(s[i]=='9'){
				s[i]='0';
			}
			if(s[i]=='8'){
				s[i]='1';
			}
			if(s[i]=='7'){
				s[i]='2';
			}
			if(s[i]=='6'){
				s[i]='3';
			}
			if(s[i]=='5'){
				s[i]='4';
			}
		}
	}
	if(s[0]=='0'){
		for(int i=1; i<s.length(); i++){
			cout<<s[i];
		}
		cout<<endl;
	}
	else{
		cout<<s<<endl;
	}
}
