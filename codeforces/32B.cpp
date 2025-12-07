#include <bits/stdc++.h>
using namespace std;

int n, c, a[205];
string s;

int main(){
	cin>>s;
	n=s.length();
	for(int i=0; i<n; i++){
		if(s[i]=='.'){
			a[c]=0;
		}
		else{
			if(s[i+1]=='-'){
				a[c]=2;
				i++;
			}
			else{
				a[c]=1;
				i++;
			}
		}
		c++;
	}
	for(int i=0; i<c; i++){
		cout<<a[i];
	}
	cout<<endl;
}
