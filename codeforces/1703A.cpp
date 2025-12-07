#include <bits/stdc++.h>
using namespace std;

int t;
string s;

int main(){
	cin>>t;
	for(int i=0; i<t; i++){
		cin>>s;
		for(int i=0; i<3; i++){
			s[i]=toupper(s[i]);
		}
		if(s=="YES"){
			cout<<"YES"<<endl;
		}
		else{
			cout<<"NO"<<endl;
		}
	}
}
