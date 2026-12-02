/*
 * @author: YuZhangWang
 * @date: 2022-10-27 06:06:13
 * @link: https://yuzhang.wang/
 */

/*
 * @lc app=leetcode.cn id=10 lang=cpp
 *
 * [10] 正则表达式匹配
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
    bool IsMatch(string S, string P)
    {
        const int SourceLength = S.size();
        const int PatternLength = P.size();
        vector<vector<bool>> Matches(SourceLength + 1, vector<bool>(PatternLength + 1, false));
        Matches[0][0] = true;

        for (int PatternIndex = 1; PatternIndex <= PatternLength; PatternIndex++)
        {
            if (P[PatternIndex - 1] == '*')
            {
                Matches[0][PatternIndex] = Matches[0][PatternIndex - 2];
            }
        }

        for (int SourceIndex = 1; SourceIndex <= SourceLength; SourceIndex++)
        {
            for (int PatternIndex = 1; PatternIndex <= PatternLength; PatternIndex++)
            {
                const char PatternCharacter = P[PatternIndex - 1];
                if (PatternCharacter == '.' || PatternCharacter == S[SourceIndex - 1])
                {
                    Matches[SourceIndex][PatternIndex] = Matches[SourceIndex - 1][PatternIndex - 1];
                }
                else if (PatternCharacter == '*')
                {
                    const char PreviousCharacter = P[PatternIndex - 2];
                    Matches[SourceIndex][PatternIndex] = Matches[SourceIndex][PatternIndex - 2];
                    if (PreviousCharacter == '.' || PreviousCharacter == S[SourceIndex - 1])
                    {
                        Matches[SourceIndex][PatternIndex] =
                            Matches[SourceIndex][PatternIndex] || Matches[SourceIndex - 1][PatternIndex];
                    }
                }
            }
        }
        return Matches[SourceLength][PatternLength];
    }
};
// @lc code=end
