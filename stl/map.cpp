#include<bits/stdc++.h>
using namespace std;
void print(map<int,string>&m){
    cout<<"size:"<<m.size()<<endl;
    for(auto x: m){
        cout<<x.first<<" "<<x.second<<endl;
    }
}
int main(){
    map<int,string> m;
    m[1]="Devansh";
    m[3]="ayush Negi";
    m[2]="dilip";
    m[4]="dev";
    print(m);
    return 0;
}