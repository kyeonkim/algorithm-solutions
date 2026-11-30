/*
문자열을 k개씩 끊어가며 검사
이중반복문(O(n^2))을 생각했는데 조건을 보니 이렇게 풀면 타임아웃 나올 거 같음
먼저 k개 만큼 세서 초기값을 만들고 인덱스를 옮길 때마다 이전 값은 제외하고 다음 값은 추가하는 방식으로 풀어야 할 듯
이렇게 풀면 O(n)으로 해결가능
*/
class Solution {
public:
    int maxVowels(string s, int k) {
        unordered_set<int> vowels = {'a', 'e', 'i', 'o', 'u'};
        int max_vowels = 0;
        int cur_vowels = 0;

        for (int i = 0; i < k; i++) {
            if (vowels.contains(s[i])) max_vowels++;
        }
        cur_vowels = max_vowels;
        for (int i = 1; i <= s.size() - k; i++) {
            if (vowels.contains(s[i - 1])) cur_vowels--;
            if (vowels.contains(s[i + k - 1])) cur_vowels++;
            if (cur_vowels <= k && cur_vowels > max_vowels) {
                max_vowels = cur_vowels;
            }
        }

        return max_vowels;
    }

};