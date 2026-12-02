/*
 * @author: YuZhangWang
 * @date: 2022-02-13 17:31:40
 * @link: https://yuzhang.wang/
 */

/*
 * @lc app=leetcode.cn id=1 lang=cpp
 *
 * [1] 两数之和
 */

#include <algorithm>
#include <climits>
#include <cmath>
#include <functional>
#include <stack>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <vector>

using namespace std;
// @lc code=start
class Solution
{
public:
    vector<int> TwoSum(vector<int>& Nums, int Target)
    {
        unordered_map<int, int> SeenValues;
        for (int I = 0; I < Nums.size(); I++)
        {
            const int Complement = Target - Nums[I];
            const auto Iterator = SeenValues.find(Complement);
            if (Iterator != SeenValues.end())
            {
                return {Iterator->second, I};
            }
            SeenValues[Nums[I]] = I;
        }
        return {};
    }
};
// @lc code=end
