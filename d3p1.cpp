#include<bits/stdc++.h>
using namespace std;
void solve(){

}

int main() {
    // Redirects "input.txt" to standard input
    freopen("d3ip.txt", "r", stdin);

    string line;
    vector<string> data;

    // Read line by line
    while (getline(cin, line)) {
        data.push_back(line);
    }
    long long volts=0;
    for(int i=0;i<data.size();i++){
        int maxi=0,sec=0;
        int i1=-1,j1=-1;

        for(int j=0;j<data[i].size();j++){
           if(maxi<data[i][j]-'0'){
            j1=i1;
            i1=j;
            sec=maxi;
        
            maxi=data[i][j]-'0';
           }
           else if(sec<data[i][j]-'0'&&maxi>data[i][j]-'0'){
            j1=j;
           }
           sec=data[i][j]-'0';
        }

        if(i1<data[i].size()-1){
            int max2=0;
            for(int k=i1+1;k<data[i].size();k++){
                max2=max(max2,data[i][k]-'0');
            }
            volts+=maxi*10+max2;
        }

        else if(i1==data[i].size()-1){
            int max2=0;
            for(int k=0;k<data[i].size()-1;k++)max2=max(max2,data[i][k]-'0');
            volts+=10*max2+maxi;
        }
       // cout<<volts<<endl;
}
    cout<<volts;
    return 0;
}