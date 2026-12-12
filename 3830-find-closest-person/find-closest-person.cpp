class Solution {
public:
    int findClosest(int x, int y, int z) {
        int ans1 = abs(x-z);
        int ans2 = abs(y-z);
        if(ans1 == ans2) {
            return 0;
        }

       return (ans1 < ans2) ? 1 : 2;
    }
};