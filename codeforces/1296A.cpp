#include <bits/stdc++.h>
using namespace std;

int t, n, a[2005], s, ans[2005], o, e;

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n;
		s=0;
		o=0;
		e=0;
		for(int j=1; j<=n; j++){
			cin>>a[j];
			if(a[j]%2==0){
				e++;
			}
			else{
				o++;
			}
			s+=a[j];
		}
		if(s%2==1){
			ans[i]=1;
		}
		else{
			if(o>0 && e>0){
				ans[i]=1;
			}
			else{
				ans[i]=0;
			}
		}
	}
	for(int i=1; i<=t; i++){
		if(ans[i]==0){
			cout<<"NO"<<endl;
		}
		else{
			cout<<"YES"<<endl;
		}
	}
}
