#include<bits/stdc++.h>
using namespace std;
void solve(){

}

int main() {
    // Redirects "input.txt" to standard input
    freopen("inputp1.txt", "r", stdin);

    string line;
    vector<string> data;

    // Read line by line
    while (getline(cin, line)) {
        data.push_back(line);
    }
    int curr=50,pass=0;
    for(int i=0;i<data.size();i++){
        if(data[i][0]=='L'){
            curr=(curr+stoi(data[i].substr(1,data[i].size()-1)))%100;
        }
        else curr=curr-stoi(data[i].substr(1,data[i].size()-1))%100;
        if(curr<0)curr+=100;
        if(curr==0)pass++;
    }
    cout<<pass;
    return 0;
}