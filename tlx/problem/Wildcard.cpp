#include <bits/stdc++.h>
using namespace std;

int n, L, a, lp;
string p, e;
bool b, s;

int main(){
	cin>>p;
	cin>>n;
	lp=p.length();
	for(int i=1; i<=n; i++){
		cin>>e;
		L=e.length();
		s=false;
		b=false;
		a=0;
		for(int j=0; j<L; j++){
			if(a>lp){
				b=true;
				break;
			}
			else if(a<0){
				break;
			}
			else{
				if(p[a]=='*'){
					if(e[j]==p[a+1]){
						a++;
						s=true;
						continue;
					}
					else{
						continue;
					}
				}
				if(e[j]==p[a]){
					a++;
				}
				else{
					if(!s){
						break;
					}
					a--;
				}
			}
		}
		if(b){
			cout<<e<<endl;
		}
	}
}
