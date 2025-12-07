#include <bits/stdc++.h>
using namespace std;

string s;
int a[200], c;

int main(){
	cin>>s;
	for(int i=0; i<s.length(); i++){
		a[s[i]]=s[i];
	}
	for(int i=0; i<200; i++){
		if(a[i]!=0){
			c++;
		}
	}
	if(c%2==0){
		cout<<"CHAT WITH HER!"<<endl;
	}
	if(c%2==1){
		cout<<"IGNORE HIM!"<<endl;
	}
}
