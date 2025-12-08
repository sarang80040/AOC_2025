#include <bits/stdc++.h>
using namespace std;
long long solve(vector<string>& orig,int row ,int col,vector<vector<bool>>& vis){
    if(row==orig.size())return 0;
    if(col<0||col==orig[0].size())return 0;
    if(orig[row][col]=='^'){
        if(vis[row][col])return 0;
        else {vis[row][col]=true;
            return solve(orig,row+1,col-1,vis)+solve(orig,row+1,col+1,vis)+1;
    }
}
    return solve(orig,row+1,col,vis);
}
int main() {
    std::vector<std::string> grid;
    std::ifstream inputFile("d7ip.txt");

    if (!inputFile.is_open()) {
        std::cerr << "Error: Could not open input.txt" << std::endl;
        return 1;
    }

    std::string line;
    while (std::getline(inputFile, line)) {
        // C++ getline reads the line but discards the newline character,
        // so no manual stripping is usually needed unlike Python.
        if (!line.empty()) {
            grid.push_back(line);
        }
    }

    inputFile.close();

    // Optional: Print to verify input is read correctly
  int i=0;
  vector<vector<bool>> vis(grid.size(),vector<bool> (grid[0].size(),false));
    for(i;i<grid[0].size();i++){
    if(grid[0][i]=='S')break;
  }
  cout<<solve(grid,1,i,vis);

    return 0;
}