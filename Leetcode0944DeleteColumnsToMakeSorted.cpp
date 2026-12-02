/*
 * @author: YuZhangWang
 * @date: 2022-02-13 17:31:41
 * @link: https://yuzhang.wang/
 */

/*
 * @lc app=leetcode.cn id=944 lang=cpp
 *
 * [944] 删列造序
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
    int MinDeletionSize(vector<string>& A)
    {
        if (A.empty() || A[0].empty())
        {
            return 0;
        }

        int DeletionCount = 0;
        for (int I = 0; I < A[0].length(); I++)
        {
            for (int J = 1; J < A.size(); J++)
            {
                if (A[J][I] < A[J - 1][I])
                {
                    DeletionCount++;
                    break;
                }
            }
        }
        return DeletionCount;
    }
};
// @lc code=end
