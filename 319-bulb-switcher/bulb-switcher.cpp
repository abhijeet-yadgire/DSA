class Solution {
public:
    int bulbSwitch(int n) {
        if (n <= 0) return 0;

        long long low = 1, high = n, ans = 0;
        while (low <= high) {
            long long mid = low + (high - low) / 2;
            long long sq = mid * mid;

            if (sq <= n) {
                ans = mid;
                low = mid + 1;
            } else {
                high = mid - 1;
            }
        }
        return static_cast<int>(ans);
    }
};
