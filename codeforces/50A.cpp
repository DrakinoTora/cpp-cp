#include <bits/stdc++.h>
using namespace std;

int a, b;

int main(){
	cin>>a>>b;
	if(a%2==1&&b%2==1){
		cout<<(a*b-1)/2<<endl;
	}
	else{
		cout<<(a*b)/2<<endl;
	}
}
