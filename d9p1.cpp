#include <bits/stdc++.h>
using namespace std;

/**
 * @brief Reads coordinates from a file and populates a vector of vectors of integers.
 * Assumes input is in the format: X,Y on each line.
 * * @param filename The name of the input file (e.g., "ip.txt").
 * @param coord_data The vector<vector<int>> to store the coordinates in.
 * @return true if the file was read successfully, false otherwise.
 */
bool read_input_to_vector_of_vectors(const std::string& filename, 
                                     std::vector<std::vector<int>>& coord_data) {
    
    std::ifstream file(filename);
    if (!file.is_open()) {
        std::cerr << "Error: Could not open file " << filename << std::endl;
        return false;
    }

    std::string line;
    while (std::getline(file, line)) {
        // Use stringstream to parse the line
        std::stringstream ss(line);
        std::string segment;
        
        int x = 0, y = 0;
        int count = 0;

        // 1. Extract X (before the comma)
        if (std::getline(ss, segment, ',')) {
            try {
                x = std::stoi(segment);
                count++;
            } catch (const std::exception& e) {
                // Ignore line if X is not a valid integer
                continue;
            }
        }

        // 2. Extract Y (after the comma)
        if (std::getline(ss, segment)) {
            try {
                y = std::stoi(segment);
                count++;
            } catch (const std::exception& e) {
                // Ignore line if Y is not a valid integer
                continue;
            }
        }
        
        // If both X and Y were successfully parsed
        if (count == 2) {
            // Store the pair as a new inner vector {X, Y}
            coord_data.push_back({x, y});
        }
    }

    return true;
}

int main() {
    const std::string filename = "d9ip.txt";
    
    // The main container to store all coordinates: [[X1, Y1], [X2, Y2], ...]
    std::vector<std::vector<int>> red_tile_coordinates;
 long long maxarea=0;
    // Read the input
    if (read_input_to_vector_of_vectors(filename, red_tile_coordinates)) {
        std::cout << "Successfully read " << red_tile_coordinates.size() 
                  << " red tile coordinates into vector<vector<int>>." << std::endl;
        
        // Optional: Print the coordinates to verify
        /*
        std::cout << "Read coordinates:" << std::endl;
        for (const auto& coord : red_tile_coordinates) {
            // coord[0] is X, coord[1] is Y
            std::cout << "(" << coord[0] << ", " << coord[1] << ")" << std::endl;
        }
        */
        
        // --- Your solution code will go here ---
        // For the puzzle, you will now iterate over this vector 
        // and perform lookups, which will be O(N) since there is no set.
       
        for(int i=0;i<red_tile_coordinates.size();i++){
            for(int j=i+1;j<red_tile_coordinates.size();j++){
                maxarea=max(maxarea,1LL*abs(1+red_tile_coordinates[i][0]-red_tile_coordinates[j][0])*abs(1+red_tile_coordinates[i][1]-red_tile_coordinates[j][1]));
            }
        }
    }
    cout<<maxarea;
    return 0;
}