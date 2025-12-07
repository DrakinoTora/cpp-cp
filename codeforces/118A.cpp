#include <bits/stdc++.h>
using namespace std;

string a;

int main(){
	cin>>a;
	for(int i=0; i<a.length(); i++){
		if(a[i]<='Z'&&a[i]>='A'){
			a[i]=a[i]+32;
		}
		if(a[i]=='a'||a[i]=='i'||a[i]=='u'||a[i]=='e'||a[i]=='o'||a[i]=='y'){
			
		}
		else{
			cout<<"."<<a[i];
		}
	}
}
