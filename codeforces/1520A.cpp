#include <bits/stdc++.h>
using namespace std;

int t, n, ans[1234];
bool a[50], b;
string s;

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n>>s;
		for(int j=0; j<n; j++){
			if(a[s[j]-'A']==true){
				if(s[j]==s[j-1]){
				}
				else{
					ans[i]=0;
					b=true;
					break;
				}
			}
			else{
				a[s[j]-'A']=true;
			}
		}
		if(!b){
			ans[i]=1;
		}
		else{
			b=false;
		}
		for(int j=0; j<50; j++){
			a[j]=false;
		}
	}
	for(int i=1; i<=t; i++){
		if(ans[i]==0){
			cout<<"NO"<<endl;
		}
		if(ans[i]==1){
			cout<<"YES"<<endl;
		}
	}
}
