class Solution {
public:
    int sum = 0;
    bool isValid(vector<int>& piles, int m, int maxAllocation) {
        int n = piles.size();
        long long totalhours = 0;
        for (int i = 0; i < n; i++) {
      totalhours +=(piles[i] + maxAllocation - 1) / maxAllocation;
            
        }
        return totalhours <= m;
    }

    int minEatingSpeed(vector<int>& piles, int h) {
int st =1,
 end = *max_element(piles.begin(), piles.end()), ans = -1;
        while (st <= end) {
            int mid = st + (end - st) / 2;
            if (isValid(piles, h, mid)) {
                ans = mid;
                end = mid - 1;
            } else {
                st = mid + 1;
            }
        }
        return ans;
    }
};