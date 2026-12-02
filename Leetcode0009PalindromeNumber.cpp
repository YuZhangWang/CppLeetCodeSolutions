/*
 * @author: YuZhangWang
 * @date: 2022-04-28 11:58:16
 * @link: https://yuzhang.wang/
 */

/*
 * @lc app=leetcode.cn id=9 lang=cpp
 *
 * [9] 回文数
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
    bool IsPalindrome(int X)
    {
        if (X < 0 || (X % 10 == 0 && X != 0))
        {
            return false;
        }

        int ReversedHalf = 0;
        while (X > ReversedHalf)
        {
            ReversedHalf = ReversedHalf * 10 + X % 10;
            X /= 10;
        }
        return X == ReversedHalf || X == ReversedHalf / 10;
    }
};
// @lc code=end
