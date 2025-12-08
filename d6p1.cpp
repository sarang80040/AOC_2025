#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <fstream>  // Required for file handling

using namespace std;

struct Problem {
    vector<long long> numbers;
    char op; 
};

int main() {
    // 1. Open the file
    ifstream file("d6ip.txt");
    
    if (!file.is_open()) {
        cerr << "Error: Could not open input.txt" << endl;
        return 1;
    }

    // 2. Read Raw Input into Grid
    vector<string> lines;
    string line;
    size_t maxWidth = 0;

    while (getline(file, line)) {
        lines.push_back(line);
        maxWidth = max(maxWidth, line.length());
    }
    
    file.close(); // Done reading

    // 3. Pad lines with spaces
    for (auto& l : lines) {
        if (l.length() < maxWidth) {
            l.resize(maxWidth, ' ');
        }
    }

    vector<Problem> problems;
    int col = 0;

    // 4. Scan columns to identify blocks
    while (col < maxWidth) {
        // Check if current column is empty (a separator)
        bool isEmptyCol = true;
        for (const auto& l : lines) {
            if (l[col] != ' ') {
                isEmptyCol = false;
                break;
            }
        }

        if (isEmptyCol) {
            col++;
            continue;
        }

        // Found a block; find where it ends
        int startCol = col;
        while (col < maxWidth) {
            bool currentIsEmpty = true;
            for (const auto& l : lines) {
                if (l[col] != ' ') {
                    currentIsEmpty = false;
                    break;
                }
            }
            if (currentIsEmpty) break;
            col++;
        }
        int endCol = col;

        // Extract data
        Problem p;
        p.op = '?';

        for (const auto& l : lines) {
            string segment = l.substr(startCol, endCol - startCol);
            
            string clean;
            for(char c : segment) if(c != ' ') clean += c;

            if (clean.empty()) continue;

            if (clean == "+" || clean == "*") {
                p.op = clean[0];
            } else {
                try {
                    p.numbers.push_back(stoll(clean));
                } catch (...) { }
            }
        }
        problems.push_back(p);
    }

    // --- DEBUG: Print parsed data ---
   // cout << "Parsed " << problems.size() << " problems from file.\n";
    // for (int i = 0; i < problems.size(); i++) {
    //     cout << "Problem " << i + 1 << ": Op='" << problems[i].op << "' Nums={";
    //     for (auto n : problems[i].numbers) cout << n << ",";
    //     cout << "}\n";
    // }

    // TODO: Write logic to solve using `problems` vector
long long ans=0;
    for(int i=0;i<problems.size();i++){
        long long int currcalc=0;
         if(problems[i].op=='*'){
            currcalc=1;
        for(auto n:problems[i].numbers){
           currcalc*=n;
        }
    }
    else {
        for(auto n:problems[i].numbers){
           currcalc+=n;
        }
    }
    ans+=currcalc;
    }
    cout<<ans;
    return 0;
}