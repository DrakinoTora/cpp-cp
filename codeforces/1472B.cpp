#include <bits/stdc++.h>
using namespace std;

int t, n, a, s, d, ans[10123];

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n;
		s=0;
		d=0;
		for(int j=1; j<=n; j++){
			cin>>a;
			if(a==1){
				s++;
			}
			else{
				d++;
			}
		}
		if(s==0){
			if(d%2==0){
				ans[i]=2;
			}
			else{
				ans[i]=1;
			}
		}
		else if(d==0){
			if(s%2==0){
				ans[i]=2;
			}
			else{
				ans[i]=1;
			}
		}
		else if(s%2==0){
			ans[i]=2;
		}
		else{
			ans[i]=1;
		}
	}
	for(int i=1; i<=t; i++){
		if(ans[i]==2){
			cout<<"YES"<<endl;
		}
		else{
			cout<<"NO"<<endl;
		}
	}
}
