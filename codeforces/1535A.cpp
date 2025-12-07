#include <bits/stdc++.h>
using namespace std;

int t, s[5], k, q;
bool b[10005];

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>s[1]>>s[2]>>s[3]>>s[4];
		k=max(s[1], max(s[2], max(s[3], s[4])));
		if(s[1]==k){
			q=max(s[2], max(s[3], s[4]));
			if(s[2]==q){
				b[i]=false;
			}
			else{
				b[i]=true;
			}
		}
		else if(s[2]==k){
			q=max(s[1], max(s[3], s[4]));
			if(s[1]==q){
				b[i]=false;
			}
			else{
				b[i]=true;
			}
		}
		else if(s[3]==k){
			q=max(s[1], max(s[2], s[4]));
			if(s[4]==q){
				b[i]=false;
			}
			else{
				b[i]=true;
			}
		}
		else if(s[4]==k){
			q=max(s[1], max(s[2], s[3]));
			if(s[3]==q){
				b[i]=false;
			}
			else{
				b[i]=true;
			}
		}
	}
	for(int i=1; i<=t; i++){
		if(b[i]){
			cout<<"YES"<<endl;
		}
		else{
			cout<<"NO"<<endl;
		}
	}
}
