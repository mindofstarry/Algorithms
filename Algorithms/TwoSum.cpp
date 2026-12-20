#include <vector>
#include <iostream>

class Solution {
public:

    std::vector<int> twoSum(std::vector<int>& nums, int target) {

        for(int i = 0; i < nums.size() - 1; i++) {
            for(int j = i + 1; j < nums.size(); j++ ) {
                if(nums[i] + nums[j] == target) {
                    return {i, j};
                }
            }
        }
        return {};
        
    }
};


int main(void) {

    Solution solver;

    std::vector<int> testNums = {2, 7, 8, 15};
    int testTarget = 15;

    std::vector<int> indices = solver.twoSum(testNums, testTarget);

    if(!indices.empty()) {
        
        std::cout << "Indices found: [" << indices[0] << ", " << indices[1] << "]\n";
        std::cout << "Values: " << testNums[indices[0]] << " + " << testNums[indices[1]] << " = " << testTarget << "\n";
        
    } else{
        std::cout << "No target solution found for the array.\n";
    }

    return 0;
}