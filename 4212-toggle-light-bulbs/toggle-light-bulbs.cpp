class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        bitset<101> bits;
        for (int b : bulbs) bits.flip(b);

        vector<int> ans;
        for (int i = 1; i <= 100; i++)
            if (bits[i]) ans.push_back(i);

        return ans;
    }
};



// class Solution {
// public:
//     vector<int> toggleLightBulbs(vector<int>& bulbs) {
//         unordered_map<int, int> cnt;
//         for (int b : bulbs) cnt[b]++;

//         vector<int> ans;
//         for (auto& [bulb, c] : cnt)
//             if (c % 2 == 1) ans.push_back(bulb);

//         sort(ans.begin(), ans.end());
//         return ans;
//     }
// };


// class Solution {
// public:
//     vector<int> toggleLightBulbs(vector<int>& bulbs) {
//         vector<int> a = bulbs;
//         sort(a.begin(), a.end());

//         vector<int> ans;
//         int i = 0, n = a.size();
//         while (i < n) {
//             int j = i;
//             while (j < n && a[j] == a[i]) j++;
//             if ((j - i) % 2 == 1) ans.push_back(a[i]);
//             i = j;
//         }
//         return ans;
//     }
// };



