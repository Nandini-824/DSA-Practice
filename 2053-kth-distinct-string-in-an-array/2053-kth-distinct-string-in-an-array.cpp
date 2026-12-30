class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {

        unordered_map<string, int> freq;

        // Count frequency of each string
        for (int i = 0; i < arr.size(); i++) {
            freq[arr[i]]++;
        }

        // Find the kth distinct string
        for (int i = 0; i < arr.size(); i++) {

            if (freq[arr[i]] == 1) {
                k--;

                if (k == 0) {
                    return arr[i];
                }
            }
        }

        return "";
    }
};