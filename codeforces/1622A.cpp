#include <bits/stdc++.h>
using namespace std;

int t, L1, L2, L3;

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>L1>>L2>>L3;
		if((L1+L2+L3)%2==1){
			cout<<"NO"<<endl;
		}
		else if(L1==L2 || L2==L3 || L1==L3){
			cout<<"YES"<<endl;
		}
		else if(L1+L2==L3 || L1+L3==L2 || L3+L2==L1){
			cout<<"YES"<<endl;
		}
		else{
			cout<<"NO"<<endl;
		}
	}
}
