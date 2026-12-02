/*
 * @author: YuZhangWang
 * @date: 2022-02-13 17:31:40
 * @link: https://yuzhang.wang/
 */

/*
 * @lc app=leetcode.cn id=7 lang=cpp
 *
 * [7] 整数反转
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
    int Reverse(int X)
    {
        int ReversedValue = 0;
        while (X != 0)
        {
            const int Digit = X % 10;
            X = X / 10;
            if (ReversedValue > INT_MAX / 10 || (ReversedValue == INT_MAX / 10 && Digit > 7))
            {
                return 0;
            }
            if (ReversedValue < INT_MIN / 10 || (ReversedValue == INT_MIN / 10 && Digit < -8))
            {
                return 0;
            }
            ReversedValue = ReversedValue * 10 + Digit;
        }
        return ReversedValue;
    }
};
// @lc code=end
