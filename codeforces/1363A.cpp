#include <bits/stdc++.h>
using namespace std;

int t, n, x, a, o, e;

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n>>x;
		o=0;
		e=0;
		for(int j=1; j<=n; j++){
			cin>>a;
			if(a%2==0){
				e++;
			}
			else{
				o++;
			}
		}
		if(x%2==0){
			if(o<1 || e<1){
				cout<<"No"<<endl;
			}
			else{
				if(2+((o-1)/2)*2+((e-1)/2)*2>=x){
					cout<<"Yes"<<endl;
				}
				else{
					cout<<"No"<<endl;
				}
			}
		}
		else{
			if(o<1){
				cout<<"No"<<endl;
			}
			else{
				if(1+((o-1)/2)*2+((e/2))*2>=x){
					cout<<"Yes"<<endl;
				}
				else{
					cout<<"No"<<endl;
				}
			}
		}
	}
}
