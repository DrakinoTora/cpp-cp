#include <bits/stdc++.h>
using namespace std;

int t, k, a[3123], c, ans[123];

int main(){
	cin>>t;
	c=1;
	for(int i=1; i>=1; i++){
		if(c>=1005){
			break;
		}
		else{
			if(i%3==0){
			}
			else if(i%10==3){
			}
			else{
				a[c]=i;
				c++;
			}
		}
	}
	for(int i=1; i<=t; i++){
		cin>>k;
		ans[i]=a[k];
	}
	for(int i=1; i<=t; i++){
		cout<<ans[i]<<endl;
	}
}
