#include <bits/stdc++.h>
using namespace std;

int h, d, p, s, a, l;
string c;

int main(){
	cin>>c;
	l=c.length();
	for(int i=0; i<l; i++){
		if(c[i]=='/'){
			h++;
			if(h>d){
				d=h;
			}
		}
		if(c[i]=='\\'){
			h--;
			if(h<p){
				p=h;
			}
		}
	}
	h=0;
	h-=p;
	d-=p;
	for(int i=0; i<l; i++){
		if(c[i]=='_'){
			a+=d-h;
		}
		if(c[i]=='/'){
			h++;
			a+=d-h;
			s++;
		}
		if(c[i]=='\\'){
			a+=d-h;
			h--;
			s++;
		}
	}
	if(s%2==0){
		a+=s/2;
		cout<<a<<".00"<<endl;
	}
	if(s%2==1){
		a+=s/2;
		cout<<a<<".50"<<endl;
	}	
}
