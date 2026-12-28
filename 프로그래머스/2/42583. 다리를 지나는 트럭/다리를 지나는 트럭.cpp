#include <string>
#include <vector>
#include <deque>

using namespace std;

int solution(int bridge_length, int weight, vector<int> truck_weights) {
    int answer = 0;
    
    deque<int> bridge(bridge_length, 0);
    int n = truck_weights.size();
    
    int count = 0;
    int w = 0;
    
    while (count < n) {
        answer++;
        
        // 다리를 지난 트럭
        w -= bridge.front();
        bridge.pop_front();
        
        // 다리를 건너는 트럭
        int next_weight = w + truck_weights[count];
        if(next_weight <= weight) {
            w = next_weight;
            bridge.push_back(truck_weights[count]);
            
            count++;
        }
        else {
            bridge.push_back(0);
        }
    }
    
    answer += bridge_length;
    return answer;
}