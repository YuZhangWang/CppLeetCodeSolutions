/*
 * @author: YuZhangWang
 * @date: 2022-02-13 17:31:41
 * @link: https://yuzhang.wang/
 */

/*
 * @lc app=leetcode.cn id=198 lang=cpp
 *
 * [198] 打家劫舍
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
    int Rob(vector<int>& Nums)
    {
        int Length = Nums.size();
        if (Length == 0)
            return 0;
        if (Length == 1)
            return Nums[0];
        int First = Nums[0];
        int Second = max(Nums[0], Nums[1]);
        for (int I = 2; I < Length; I++)
        {
            int Temp = Second;
            Second = max(Second, First + Nums[I]);
            First = Temp;
        }
        return Second;
    }
};
// @lc code=end
