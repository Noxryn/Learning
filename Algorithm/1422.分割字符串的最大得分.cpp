/*
 * @lc app=leetcode.cn id=1422 lang=cpp
 *
 * [1422] 分割字符串的最大得分
 */

// @lc code=start
class Solution {
public:
    int maxScore(string s) {
        int left = 0, right = 0;
        for (char c : s) {
            if (c == '1') right++;
        }
        int max_score = INT_MIN;
        for (int i = 0; i < s.size() - 1; i++) {
            if (s[i] == '0') left++;
            else right--;
            max_score = max(max_score, left + right);
        }
        return max_score;
    }
};
// @lc code=end

