#include <string>
#include <vector>

using namespace std;

vector<int> solution(vector<int> prices) {
    vector<int> answer;
    
    int n = prices.size();
    
    for (int i = 0; i < n; i++) {
        int stock = prices[i];
        
        int count = 0;
        for (int j = i + 1; j < n; j++) {
            count++;
            if (stock > prices[j] || j == n - 1) {
                answer.push_back(count);
                break;
            }
            else {
                continue;
            }
        }
    }
    
    answer.push_back(0);
    
    return answer;
}