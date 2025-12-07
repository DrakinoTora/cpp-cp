#include <bits/stdc++.h>
using namespace std;

int t, n, a, b, c, s, e;
bool d;

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n;
		s=1;
		d=false;
		e=0;
		for(int j=1; j<=n; j++){
			cin>>a;
			if(j==1){
				b=a;
			}
			else if(!d){
				if(a==b){
					s++;
				}
				else{
					d=true;
					c=a;
					e++;
				}
			}
			else{
				if(a==c){
					e++;
				}
				else{
					e=1;
					c=a;
				}
			}
		}
		if(b==c){
			int ans= n-s-e;
			cout<<ans<<endl;
		}
		else{
			int ans= n-max(s, e);
			cout<<ans<<endl;
		}
	}
}
