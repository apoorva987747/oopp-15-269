#include<bits/stdc++.h>
using namespace std;
void print(map<int,string>m){
    for(auto x:m){
        cout<<x.first<<" "<<x.second<<endl;
    }
}
int main(){
    map<int,string>m;
    m[1]="helloo";
    m[2]="hey";
    m[3]="hii";
    m[4]="hayy";
    m.insert(0,"hmmmm");
    m[6];
    m.insert(make_pair(8,"bye"));
    print(m);
    cout<<<m[3]<<endl;
    cout<<m[-1]<<endl;
    m[-1-]="minus1";
    cout<<m[-1]<<endl;
    if(m.find(4)!=m.end()){
        cout<<"4 keys found";
    }
    m.erase(2);

}