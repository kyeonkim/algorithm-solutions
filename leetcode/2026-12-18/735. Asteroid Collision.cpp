/*
(계속 테스트 케이스에 걸려서 조건을 추가하다보니 코드가 복잡해지고 시간이 너무 오래 걸려서 AI 도움을 받음...ㅜ)
(AI에게 도움 받은 핵심은 소행성의 상태를 변수로 두고 관리하는 것)

벡터를 스택처럼 이용
asteroids를 순회하면서 소행성을 하나씩 처리
충돌은 들어가는 소행성이 마이너스로 움직이고 top이 플러스일 때만 일어남
스택에 들어간 소행성의 절대값이 더 크다면 들어가는 소행성 파괴
반대로 들어가는 소행성의 절대값이 더 크다면 스택에 들어간 소행성 파괴 후 그 밑에 있는 소행성과 비교를 반복
절대값이 같다면 둘 다 파괴
충돌에서 살아남은 소행성만 스택에 넣음
*/
class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        vector<int> st;

        for (int asteroid : asteroids) {
            bool alive = true;

            while (!st.empty() && alive && asteroid < 0 && st.back() > 0) {
                if (st.back() < -asteroid) st.pop_back();
                else if (st.back() == -asteroid) {
                    st.pop_back();
                    alive = false;
                }
                else alive = false;
            }
            
            if (alive) st.push_back(asteroid);
        }

        return st;
    }
};