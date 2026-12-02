/*
 * @author: YuZhangWang
 * @date: 2022-06-10 14:19:08
 * @link: https://yuzhang.wang/
 */

/*
 * @lc app=leetcode.cn id=20 lang=cpp
 *
 * [20] 有效的括号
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
    bool IsValid(string S)
    {
        unordered_map<char, char> MatchingBrackets = {
            {')', '('},
            {']', '['},
            {'}', '{'},
        };
        stack<char> OpeningBrackets;

        for (const char Character : S)
        {
            if (Character == '(' || Character == '[' || Character == '{')
            {
                OpeningBrackets.push(Character);
                continue;
            }
            if (OpeningBrackets.empty())
            {
                return false;
            }
            if (OpeningBrackets.top() != MatchingBrackets[Character])
            {
                return false;
            }
            OpeningBrackets.pop();
        }
        return OpeningBrackets.empty();
    }
};
// @lc code=end
