/*
 * @author: YuZhangWang
 * @date: 2022-02-13 17:31:40
 * @link: https://yuzhang.wang/
 */

/*
 * @lc app=leetcode.cn id=1403 lang=cpp
 *
 * [1403] 非递增顺序的最小子序列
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
    vector<int> MinSubsequence(vector<int>& Nums)
    {
        long long TotalValue = 0;
        long long SubsequenceValue = 0;
        vector<int> Res;
        sort(Nums.begin(), Nums.end(), greater<int>());

        for (int I = 0; I < Nums.size(); I++)
        {
            TotalValue += Nums[I];
        }

        for (const int Value : Nums)
        {
            Res.push_back(Value);
            SubsequenceValue += Value;
            if (SubsequenceValue * 2 > TotalValue)
            {
                break;
            }
        }
        return Res;
    }
};
// @lc code=end
