#include<bits/stdc++.h>
using namespace std;

int a;
int main(){

	cin>>a;
	
	for(int i=1 ;i<=a ;i++){
		if(i%10==0){
			continue;
		}	
		if(i==42){
			cout<<"ERROR"<<endl;
			break
		}
		cout<<i<<endl;
	}
}
