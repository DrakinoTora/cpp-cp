#include <bits/stdc++.h>
using namespace std;

int t, a, b, s, ans;

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>a>>b;
		ans=0;
		s=abs(a-b);
		if(min(a, b)-s>=0){
			a=min(a, b)-s;
			ans+=s;
			if(a%3==2){
				ans+=(a/3)*2+1;
			}
			else{
				ans+=(a/3)*2;
			}
		}
		else{
			ans=min(a, b);
		}
		cout<<ans<<endl;
	}
}
