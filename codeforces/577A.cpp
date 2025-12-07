#include <bits/stdc++.h>
using namespace std;

int n, x, ans;

int main(){
	cin>>n>>x;
	for(int i=1; i<=n; i++){
		if(x%i==0){
			if((x/i)>n){
			}
			else{
				ans++;
			}
		}
	}
	cout<<ans<<endl;
}
