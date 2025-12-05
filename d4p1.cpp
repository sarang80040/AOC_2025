#include<bits/stdc++.h>
using namespace std;
int main() {
    // Redirects "input.txt" to standard input
    freopen("d4ip.txt", "r", stdin);

    string line;
    vector<string> data;

    // Read line by line
    while (getline(cin, line)) {
        data.push_back(line);
    }
   int ans=0;
   int curr_ans=0;
   do{
    curr_ans=0;
    for(int i=0;i<data.size();i++){
       
    for(int j=0;j<data[0].size();j++){
         int ct=0;
         if(data[i][j]!='@')continue;
        if(i>0){
            if(j>0)ct+=data[i-1][j-1]=='@'?1:0;
            if(j<data[0].size()-1)ct+=data[i-1][j+1]=='@'?1:0;
            ct+=data[i-1][j]=='@'?1:0;
        }
        if(i<data.size()-1){
            ct+=data[i+1][j]=='@'?1:0;
            if(j>0)ct+=data[i+1][j-1]=='@'?1:0;
            if(j<data[0].size()-1)ct+=data[i+1][j+1]=='@'?1:0;
        }
        if(j>0)ct+=data[i][j-1]=='@'?1:0;
        if(j<data[0].size()-1)ct+=data[i][j+1]=='@'?1:0;
         if(ct<4){
            curr_ans++;
            data[i][j]='.';
         }
    }
}
ans+=curr_ans;
   }while(curr_ans);
cout<<ans;
    return 0;
}