#include <bits/stdc++.h>
using namespace std;

int n, q, qa, ans;
string s;
bool b;

int main(){
	cin>>s;
	n=s.length();
	for(int i=0; i<n; i++){
		if(!b && s[i]=='Q'){
			b=true;
			q++;
		}
		else{
			if(s[i]=='A'){
				qa+=q;
			}
			if(s[i]=='Q'){
				q++;
				ans+=qa;
			}
		}
	}
	cout<<ans<<endl;
}
