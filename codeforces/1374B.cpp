#include <bits/stdc++.h>
using namespace std;

int t, n, f, a, b, ans[20123];

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n;
		if(n==1){
			ans[i]=0;
		}
		else if(n%3!=0){
			ans[i]=-1;
		}
		else{
			f=0;
			a=0;
			b=0;
			while(n%3==0){
				n/=3;
				b++;
				f++;
			}
			while(n%2==0){
				n/=2;
				a++;
				f++;
			}
			if(n!=1){
				ans[i]=-1;
			}
			else if(a>b){
				ans[i]=-1;
			}
			else{
				ans[i]=2*b-a;
			}
		}
	}
	for(int i=1; i<=t; i++){
		cout<<ans[i]<<endl;
	}
}
