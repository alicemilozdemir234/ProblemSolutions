// time: 2026-11-29T17:20:00Z
// problem belongs to leetcode platform
// solution: alicemilozdemir234

class Solution {
public:
    bool isPalindrome(const std::string& s) {
        int left = 0;
        int right = static_cast<int>(s.size()) - 1;

        while (left < right) {
            // skip the ones from left which is not alphanumeric
            if (!std::isalnum(static_cast<unsigned char>(s[left]))) {
                left++;
            } 
            // skip the ones from right which is not alphanumeric
            else if (!std::isalnum(static_cast<unsigned char>(s[right]))) {
                right--;
            } 
            // if both ones are alphanumeric, then lower them to compare
            else {
                if (std::tolower(static_cast<unsigned char>(s[left])) != 
                    std::tolower(static_cast<unsigned char>(s[right]))) {
                    return false;
                }
                left++;
                right--;
            }
        }
        return true;
    }
};
