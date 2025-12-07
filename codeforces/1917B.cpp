#include <bits/stdc++.h>
using namespace std;

int t, n, ans;
string s, c;

bool cari(char x, string y){
	int l=y.length();
	for(int i=0; i<l; i++){
		if(x==y[i]){
			return true;
		}
	}
	return false;
}

int hapus(int y){
	if(c.length()==0){
		return 0;
	}
	if(cari(c[0], s)){
		c=c.substr(1);
		return y+ hapus(y);
	}
	else{
		s+=c[0];
		c=c.substr(1);
		return y+1 + hapus(y+1);
	}
}

int main(){
	cin>>t;
	for(int i=1; i<=t; i++){
		cin>>n;
		cin>>s;
		c=s.substr(1);
		s=s[0];
		ans=1;
		cout<<1+hapus(ans)<<endl;;
	}
}
