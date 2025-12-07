#include <bits/stdc++.h>
using namespace std;

int n, m, c, ans;

int main(){
	cin>>n>>m;
	if(n%2==0){
		c=(n/2)%m;
		if(c==0){
			ans=n/2;
		}
		else{
			ans=(n/2)+(m-c);
		}
		if(ans<=n){
			cout<<ans<<endl;
		}
		else{
			cout<<-1<<endl;
		}
	}
	else{
		c=((n/2)+1)%m;
		if(c==0){
			ans=(n/2)+1;
		}
		else{
			ans=((n/2)+1)+(m-c);
		}
		if(ans<=n){
			cout<<ans<<endl;
		}
		else{
			cout<<-1<<endl;
		}
	}
}
