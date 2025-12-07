#include <bits/stdc++.h>
using namespace std;

int n, a, b, ans, p;

int main(){
	cin>>n;
	for(int i=1; i<=n; i++){
		cin>>a;
		if(i==1){
			p=1;
		}
		else{
			if(a>b){
				p++;
			}
			else{
				p=1;
			}
		}
		if(p>ans){
			ans=p;
		}
		b=a;
	}
	cout<<ans<<endl;
}
