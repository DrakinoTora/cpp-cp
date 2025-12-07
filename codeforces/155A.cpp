#include <bits/stdc++.h>
using namespace std;

int n, p, maks, mins, ans;

int main(){
	cin>>n;
	for(int i=1; i<=n; i++){
		cin>>p;
		if(i==1){
			maks=p;
			mins=p;
		}
		else{
			if(p>maks){
				maks=p;
				ans++;
			}
			if(p<mins){
				mins=p;
				ans++;
			}
		}
	}
	cout<<ans<<endl;
}
