/*
 * @author: YuZhangWang
 * @date: 2022-02-13 17:31:40
 * @link: https://yuzhang.wang/
 */

/*
 * @lc app=leetcode.cn id=1221 lang=cpp
 *
 * [1221] 分割平衡字符串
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
    int BalancedStringSplit(string S)
    {
        int Total = 0;
        int Balance = 0;
        for (int I = 0; I < S.size(); I++)
        {
            if (S[I] == 'L')
                Balance++;
            if (S[I] == 'R')
                Balance--;
            if (Balance == 0)
                Total++;
        }
        return Total;
    }
};
// @lc code=end
