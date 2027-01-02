class Solution {
public:
    int longestMountain(vector<int>& arr) {
        int n = arr.size();
        int maxLen = 0;

        for (int i = 0; i < n - 1; ) {

            int start = i;

            // Increasing
            if (arr[i] < arr[i + 1]) {
                while (i < n - 1 && arr[i] < arr[i + 1]) {
                    i++;
                }
            }
            else {
                i++;
                continue;
            }

            // Decreasing
            if (i < n - 1 && arr[i] > arr[i + 1]) {
                while (i < n - 1 && arr[i] > arr[i + 1]) {
                    i++;
                }

                int end = i;
                int mountainLength = end - start + 1;
                maxLen = max(maxLen, mountainLength);
            }
            else {
                i++;
            }
        }

        return maxLen;
    }
};
