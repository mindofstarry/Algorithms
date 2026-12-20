#include <iostream>
#include <string>

class Solution {

public:

    bool isPalindrome(int x) {

        if (x < 0 || (x % 10 == 0 && x != 0)) {
            return false;
        }

        std::string s = std::to_string(x);
        int left = 0;
        int right = s.size() - 1;

        while(left < right) {
            if(s[left] != s[right]) {
                return false;
            }

            left++;
            right--;

        }

        return true;
    }
};

int main(void) {

    Solution solver;
    std::cout << std::boolalpha;
    std::cout << "Results: " << "\n";
    std::cout << "121 -> " << solver.isPalindrome(121) << "\n";
    std::cout << "-121 -> " << solver.isPalindrome(-121) << "\n";
    std::cout << "10 -> " << solver.isPalindrome(10) << "\n";

    return 0;

}