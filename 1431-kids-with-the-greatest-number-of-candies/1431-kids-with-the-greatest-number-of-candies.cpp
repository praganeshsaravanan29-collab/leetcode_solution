class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {

        vector<bool> ans;

        for(int i = 0; i < candies.size(); i++) {

            int n = candies[i] + extraCandies;
            bool flag = true;

            for(int j = 0; j < candies.size(); j++) {

                if(n < candies[j]) {
                    flag = false;
                    break;
                }
            }

            ans.push_back(flag);
        }

        return ans;
    }
};