/*
 * @author: YuZhangWang
 * @date: 2022-04-28 11:57:31
 * @link: https://yuzhang.wang/
 */

/*
 * @lc app=leetcode.cn id=4 lang=cpp
 *
 * [4] 寻找两个正序数组的中位数
 */

#include <algorithm>
#include <climits>
#include <cmath>
#include <functional>
#include <stack>
#include <stdexcept>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <vector>

using namespace std;
// @lc code=start
class Solution
{
public:
    double FindMedianSortedArrays(vector<int>& Nums1, vector<int>& Nums2)
    {
        if (Nums1.size() > Nums2.size())
        {
            return FindMedianSortedArrays(Nums2, Nums1);
        }

        const int FirstLength = Nums1.size();
        const int SecondLength = Nums2.size();
        const int HalfLength = (FirstLength + SecondLength + 1) / 2;
        int Left = 0;
        int Right = FirstLength;

        while (Left <= Right)
        {
            const int FirstCut = (Left + Right) / 2;
            const int SecondCut = HalfLength - FirstCut;

            const int FirstLeft = FirstCut == 0 ? INT_MIN : Nums1[FirstCut - 1];
            const int FirstRight = FirstCut == FirstLength ? INT_MAX : Nums1[FirstCut];
            const int SecondLeft = SecondCut == 0 ? INT_MIN : Nums2[SecondCut - 1];
            const int SecondRight = SecondCut == SecondLength ? INT_MAX : Nums2[SecondCut];

            if (FirstLeft <= SecondRight && SecondLeft <= FirstRight)
            {
                if ((FirstLength + SecondLength) % 2 == 1)
                {
                    return max(FirstLeft, SecondLeft);
                }
                return (max(FirstLeft, SecondLeft) + min(FirstRight, SecondRight)) / 2.0;
            }

            if (FirstLeft > SecondRight)
            {
                Right = FirstCut - 1;
            }
            else
            {
                Left = FirstCut + 1;
            }
        }

        throw invalid_argument("Input arrays must be sorted");
    }
};
// @lc code=end
