#include <bits/stdc++.h>
using namespace std;

int n, ans;
string s;
bool b, c;

int main(){
	cin>>n>>s;
	b=false;
	c=false;
	for(int i=0; i<n; i++){
		if(s[i]=='x'){
			if(!b){
				b=true;
			}
			else if(!c){
				c=true;
			}
			else{
				ans++;
			}
		}
		else{
			b=false;
			c=false;
		}
	}
	cout<<ans<<endl;
}
