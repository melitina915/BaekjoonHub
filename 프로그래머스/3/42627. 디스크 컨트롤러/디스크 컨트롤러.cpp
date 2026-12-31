#include <string>
#include <vector>
#include <algorithm>
#include <queue>

using namespace std;

int solution(vector<vector<int>> jobs) {
    int answer = 0;
    
    int n = jobs.size();
    // 요청 시점 s 오름차순 sort
    sort(jobs.begin(), jobs.end());
    
    priority_queue<vector<int>, vector<vector<int>>, greater<vector<int>>> wait_queue;
    
    int i = 0;
    int time = 0;
    while(i < n || !wait_queue.empty()) {
        // 요청 시점 s <= 현재 시점 : 작업 push
        if(i < n && jobs[i][0] <= time) {
            // 우선 순위 : 작업 소요시간 l > 작업 요청 시각 s > 작업 번호 i
            wait_queue.push({jobs[i][1], jobs[i][0], i});
            i++;
        }
        // 처음 요청 시점이 time != 0인 경우
        else if (wait_queue.empty()) {
            time = jobs[i][0];
        }
        // 작업 exec
        else {
            // 현재 시간 + 작업 소요시간 l
            time += wait_queue.top()[0];
            // 반환 시간 + (현재 시간 - 작업 요청 시각 s)
            answer += (time - wait_queue.top()[1]);

            wait_queue.pop();
        }
    }
    
    // 반환 시간 평균
    answer /= n;
    
    return answer;
}