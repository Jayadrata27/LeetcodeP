class Solution {
public:
    bool isMagneticForcePossible(int minDist, vector<int>& position, int m) {
        int n = position.size();
        int ballCount = 1, bucketPosition = position[0];
        for (int i = 1; i < n; i++) {
            if (position[i] - bucketPosition >= minDist) {
                ballCount++;
                bucketPosition = position[i];
            }
        }
        return ballCount >= m;
    }
    int maxDistance(vector<int>& position, int m) {
        int n = position.size();
        sort(position.begin(),position.end());
        int start = 1, end = position[n - 1] - position[0], ans = INT_MAX;
        while (start <= end) {
            int mid = start + (end - start) / 2;
            if (isMagneticForcePossible(mid, position, m)) {
                ans = mid;
                start = mid + 1;
            } else {
                end = mid - 1;
            }
        }
        return ans;
    }
};