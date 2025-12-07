#include <bits/stdc++.h>
using namespace std;

int t, n;
string s;
bool b, c;

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>s;
		n=s.length();
		b=true;
		for(int j=0; j<n; j++){
			if(j==0){
				if(s[j]=='1'){
				}
				else{
					b=false;
					break;
				}
			}
			else{
				if(s[j]=='0'){
				}
				else{
					b=false;
					break;
				}
			}
		}
		if(b){
			cout<<0<<endl;
		}
		else{
			if(s[0]=='1'){
				c=false;
				for(int j=1; j<n; j++){
					if(!c){
						if(s[j]=='0'){
						}
						else{
							cout<<s[j];
							c=true;
						}
					}
					else{
						cout<<s[j];
					}
				}
				cout<<endl;
			}
			else{
				s[0]--;
				cout<<s<<endl;
			}
		}
	}
}
