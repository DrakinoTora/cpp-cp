#include <bits/stdc++.h>
using namespace std;

int n, ans;

int main(){
	cin>>n;
	if(n<=5){
		ans=n;
	}
	else{
		for(int i=1; i<=n; i*=2){
			if(n<5*i){
				ans=n/i;
				break;
			}
			else{
				n-=5*i;
			}
		}
		ans++;
	}
	if(ans==1){
		cout<<"Sheldon"<<endl;
	}
	else if(ans==2){
		cout<<"Leonard"<<endl;
	}
	else if(ans==3){
		cout<<"Penny"<<endl;
	}
	else if(ans==4){
		cout<<"Rajesh"<<endl;
	}
	else{
		cout<<"Howard"<<endl;
	}
}
