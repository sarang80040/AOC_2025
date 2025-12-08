#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <fstream>
#include <cctype> // for isdigit

using namespace std;

struct Problem {
    vector<long long> numbers;
    char op; 
};

int main() {
    // 1. Open and Read File
    ifstream file("d6ip.txt");
    if (!file.is_open()) {
        cerr << "Error: Could not open input.txt" << endl;
        return 1;
    }

    vector<string> lines;
    string line;
    size_t maxWidth = 0;

    while (getline(file, line)) {
        lines.push_back(line);
        maxWidth = max(maxWidth, line.length());
    }
    file.close();

    // 2. Pad lines to form a perfect grid
    for (auto& l : lines) {
        if (l.length() < maxWidth) {
            l.resize(maxWidth, ' ');
        }
    }

    vector<Problem> problems;
    int col = 0;

    // 3. Scan for blocks (Left to Right)
    while (col < maxWidth) {
        // Check if current column is a separator (all spaces)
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

        // Found a block start. Find where it ends.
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

        // --- NEW LOGIC FOR PART 2 ---
        Problem p;
        p.op = ' '; // Default

        // Iterate columns in this block from RIGHT to LEFT
        for (int c = endCol - 1; c >= startCol; c--) {
            string numStr = "";
            
            // Read column Top-to-Bottom
            for (const auto& l : lines) {
                char ch = l[c];
                
                // If it's a digit, add to current number
                if (isdigit(ch)) {
                    numStr += ch;
                }
                // If it's an operator, record it (it sits at the bottom)
                else if (ch == '+' || ch == '*') {
                    p.op = ch;
                }
            }

            // If we found digits in this column, parse the number
            if (!numStr.empty()) {
                try {
                    p.numbers.push_back(stoll(numStr));
                } catch (...) {}
            }
        }
        problems.push_back(p);
    }

    // Print parsed data
    long long ans = 0;

    cout << "Parsed " << problems.size() << " problems.\n";
    for (int i = 0; i < problems.size(); i++) {
        long long currcalc = 0;
        if (problems[i].numbers.empty()) {
            currcalc= 0;
        } else if (problems[i].op == '+') {
            currcalc = 0;
            for (long long n : problems[i].numbers) currcalc += n;
        } else if (problems[i].op == '*') {
            currcalc = 1;
            for (long long n : problems[i].numbers) currcalc *= n;
        }
        
        ans += currcalc;
    }
    cout << "Grand Total: " << ans << endl;
    return 0;
}