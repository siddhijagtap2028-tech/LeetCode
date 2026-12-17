class Solution {
public:
    int maxBottlesDrunk(int numBottles, int num) {
        int ans = numBottles;
        while (numBottles >= num) {
            numBottles -= num - 1, num++, ans++;
        }
        return ans;


    }
};