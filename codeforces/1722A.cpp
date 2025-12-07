#include <bits/stdc++.h>
using namespace std;

int t, n, a[10];
char c;

int main(){
	cin>>t;
	for(int i=0; i<t; i++){
		cin>>n;
		for(int i=0; i<n; i++){
			cin>>c;
			if(c=='T'){
				a[1]=1;
			}
			if(c=='i'){
				a[2]=1;
			}
			if(c=='m'){
				a[3]=1;
			}
			if(c=='u'){
				a[4]=1;
			}
			if(c=='r'){
				a[5]=1;
			}
		}
		if(n==5){
			if(a[1]==1 &&a[2]==1 &&a[3]==1 &&a[4]==1 &&a[5]==1){
				cout<<"YES"<<endl;
			}
			else{
				cout<<"NO"<<endl;
			}
		}
		else{
			cout<<"NO"<<endl;
		}
		for(int i=1; i<=5; i++){
			a[i]=0;
		}
	}
}
