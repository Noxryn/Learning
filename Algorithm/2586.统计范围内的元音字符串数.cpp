/*
 * @lc app=leetcode.cn id=2586 lang=cpp
 *
 * [2586] 统计范围内的元音字符串数
 */

// @lc code=start
class Solution {
public:
    int vowelStrings(vector<string>& words, int left, int right) {
        int count = 0;
        for (int i = left; i <= right; ++i) {
            const string& word = words[i];
            if (!word.empty() && (word.front() == 'a' || word.front() == 'e' || word.front() == 'i' || word.front() == 'o' || word.front() == 'u') &&
                (word.back() == 'a' || word.back() == 'e' || word.back() == 'i' || word.back() == 'o' || word.back() == 'u')) {
                count++;
            }
        }
        return count;
    }
};
// @lc code=end

