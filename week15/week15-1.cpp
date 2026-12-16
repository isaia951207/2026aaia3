// week15-1.cpp 學習計畫 Basic 倒數第二題
// LeetCode 1502. Can Make Arithmetic Progression From Sequence

class Solution {
public:
    bool canMakeArithmeticProgression(vector<int>& arr) {
        sort(arr.begin(), arr.end());

        int N = arr.size();
        int d = arr[1] - arr[0];

        for (int i=0; i<N-1; i++) {
            int now = arr[i+1] - arr[i];

            if (d != now) return false;
        }

        return true;
    }
};
