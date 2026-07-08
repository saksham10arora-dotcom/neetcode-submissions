class Solution {
public:
    bool hasDuplicate(std::vector<int>& nums) {
        std::unordered_set<int> seen;
        
        for (auto &num : nums) {
            if (seen.find(num) != seen.end()) {
                return true;
            }
            seen.insert(num);
        } // This closes the for loop
        
        return false; // This stays inside the function
    } // This closes the hasDuplicate function
};