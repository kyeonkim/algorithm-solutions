/*
문자 집합이 같고 정렬한 문자의 요소가 같다면 true
unordered_set으로 문자 집합이 같은지 확인하며
vector 배열에 빈도수 카운트한 다음에 정렬하여 같은지 비교해보면 될 듯
*/
class Solution {
public:
    bool closeStrings(string word1, string word2) {
        unordered_set<int> word1_set;
        vector<int> w1(26, 0), w2(26, 0);

        for (char ch : word1) {
            word1_set.insert(ch);
            w1[ch - 'a']++;
        }
        for (char ch : word2) {
            if (!word1_set.contains(ch)) return false;
            w2[ch - 'a']++;
        }
        sort(w1.begin(), w1.end());
        sort(w2.begin(), w2.end());
        if (w1 != w2) return false;

        return true;
    }
};