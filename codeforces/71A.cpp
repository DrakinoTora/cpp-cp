#include <bits/stdc++.h>
using namespace std;

int a, b;
string s;

int main(){
	cin>>a;
	for(int i=1; i<=a; i++){
		cin>>s;
		b=s.length();
		if(s.length()<=10){
			cout<<s;
			cout<<endl;
		}
		else{
			cout<<s[0]<<b-2<<s[b-1]<<endl;
		}
	}
}
