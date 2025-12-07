#include <bits/stdc++.h>
using namespace std;

int t, a, b, ans[10123];

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>a>>b;
		if(a==b){
			ans[i]=0;
		}
		else if(a<b){
			if(a%2==0){
				if(b%2==1){
					ans[i]=1;
				}
				else{
					ans[i]=2;
				}
			}
			else{
				if(b%2==1){
					ans[i]=2;
				}
				else{
					ans[i]=1;
				}
			}
		}
		else{
			if(a%2==0){
				if(b%2==1){
					ans[i]=2;
				}
				else{
					ans[i]=1;
				}
			}
			else{
				if(b%2==1){
					ans[i]=1;
				}
				else{
					ans[i]=2;
				}
			}
		}
	}
	for(int i=1; i<=t; i++){
		cout<<ans[i]<<endl;
	}
}
