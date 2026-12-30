#include <string>
#include <vector>
#include <queue>

using namespace std;

int solution(vector<int> scoville, int K) {
    int answer = 0;
    
    priority_queue<int, vector<int>, greater<int>> pq(
        scoville.begin(), scoville.end()
    );
    
    int n = pq.size();
    
    while(pq.top() < K && n > 1) {
        int first = pq.top();
        pq.pop();
        int second = pq.top();
        pq.pop();
        
        int new_scoville = first + (second * 2);
        pq.push(new_scoville);
        
        
        n = pq.size();
        
        answer++;
    }
    
    if (pq.top() < K) {
        answer = -1;
    }
    
    return answer;
}



// #include <string>
// #include <vector>
// #include <algorithm>

// using namespace std;

// int solution(vector<int> scoville, int K) {
//     int answer = 0;
    
//     int n = scoville.size();
    
//     sort(scoville.begin(), scoville.end());
    
//     while(scoville[0] < K && n > 1) {
//         int new_scoville = scoville[0] + (scoville[1] * 2);
//         scoville.push_back(new_scoville);
        
//         scoville.erase(scoville.begin(), scoville.begin() + 2);
        
//         n = scoville.size();
//         sort(scoville.begin(), scoville.end());
        
//         answer++;
//     }
    
//     if (scoville[0] < K) {
//         answer = -1;
//     }
    
//     return answer;
// }