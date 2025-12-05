#include <bits/stdc++.h>

using namespace std;
bool fresh(long long id,vector<vector<long long int>>& merged){
    int l=0,r=merged.size()-1;
    while(l<=r){
        int mid=(l+r)/2;
        if(merged[mid][0]<=id){
            if(merged[mid][1]>=id)return true;
            else l=mid+1;
        }
        else r=mid-1;
    }
    return false;
}
int main() {
    // 1. THIS LINE READS FROM FILE AUTOMATICALLY
    // Make sure "input.txt" is in the same folder as your .cpp or executable
    freopen("d5ip.txt", "r", stdin);

    // Fast I/O (Optional but good practice)
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string line;
    vector<vector<long long int>> ranges;
    vector<long long int> queries;
    
    bool reading_ranges = true;

    // 2. USE 'cin' AS NORMAL
    while (getline(cin, line)) {
        if (line.empty()) {
            reading_ranges = false;
            continue;
        }

        if (reading_ranges) {
            size_t dash_pos = line.find('-');
            long long int start = stoll(line.substr(0, dash_pos));
           long long int end = stoll(line.substr(dash_pos + 1));
            ranges.push_back({start, end});
        } else {
            queries.push_back(stoll(line));
        }
    }
  
        sort(ranges.begin(),ranges.end());
          vector<vector<long long int>> merged={ranges[0]};
        for(int i=1;i<ranges.size();i++){
            int last=merged.size()-1;
            if(merged[last][1]>=ranges[i][0])merged[last][1]=max(merged[last][1],ranges[i][1]);
            else merged.push_back(ranges[i]);
        }
        int ans=0;
        for(int i=0;i<queries.size();i++){
            if(fresh(queries[i],merged))ans++;
        }
        cout<<ans;

    return 0;
}