#include<bits/stdc++.h>
using namespace std;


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
        int tot=stoi(data[i].substr(1));
        if(data[i][0]=='R'){
            pass+=tot/100;
            if(tot%100 != 0 && (tot%100 + curr > 99) )pass++;
            curr=(curr+tot%100)%100;
        }
        
        else{   
                if(curr<(tot%100)){
                    pass++;
                    curr=curr-tot%100+100;
                }
                else curr=curr-tot%100;
            pass+=tot/100;
        }
    }
    cout<<pass;
    return 0;
}