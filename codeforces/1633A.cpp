#include <bits/stdc++.h>
using namespace std;

int t, n, p[15], h[135], ans[1000];

int main(){
	cin>>t;
	for(int i=1; i<=13; i++){
		p[i]=7*(i+1);
	}
	for(int i=1; i<=128; i++){
		h[i]=7*(i+14);
	}
	for(int i=1; i<=t; i++){
		cin>>n;
		if(n<100){
			for(int j=1; j<=13; j++){
				if(n%7==0){
					ans[i]=n;
					break;
				}
				else if(p[j]%10==n%10){
					ans[i]=p[j];
					break;
				}
				else if(p[j]/10==n/10){
					ans[i]=p[j];
					break;
				}
			}
		}
		else{
			for(int j=1; j<=128; j++){
				if(n%7==0){
					ans[i]=n;
					break;
				}
				else if(n/10==h[j]/10){
					ans[i]=h[j];
					break;
				}
				else if(n-((n/100)*100)==h[j]-((h[j]/100)*100)){
					ans[i]=h[j];
					break;
				}
				else if(n/100==h[j]/100 && n%10==h[j]%10){
					ans[i]=h[j];
					break;
				}
			}
		}
	}
	for(int i=1; i<=t; i++){
		cout<<ans[i]<<endl;
	}
}
