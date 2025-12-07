#include <bits/stdc++.h>
using namespace std;

int t, n, k, ans[10];

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n;
		k=0;
		for(int i=1; i<=5; i++){
			if(n%10!=0){
				ans[i]=n%10*pow(10, i-1);
				k++;
			}
			n=n/10;
		}
		cout<<k<<endl;
		for(int i=5; i>=1; i--){
			if(ans[i]!=0){
				cout<<ans[i]<<" ";
			}
			if(i==1){
				cout<<endl;
			}
			ans[i]=0;
		}
	}
}
