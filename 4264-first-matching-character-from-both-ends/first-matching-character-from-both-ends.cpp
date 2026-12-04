class Solution {
public:
    int firstMatchingIndex(string s) {
        return int(mismatch(s.begin(), s.begin() + s.size() / 2 + 1, s.rbegin(), not_equal_to()).first - s.begin() + 1) % int(s.size() / 2 + 2) - 1;
    }
};