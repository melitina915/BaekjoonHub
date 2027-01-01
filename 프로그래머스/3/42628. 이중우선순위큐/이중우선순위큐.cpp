#include <string>
#include <vector>
#include <set>

using namespace std;

vector<int> solution(vector<string> operations) {
    vector<int> answer;
    
    multiset<int> ms;
    int n = operations.size();
    
    for(int i = 0; i < n; i++) {
        int num = stoi(operations[i].substr(2));
        
        char op = operations[i][0];
        if (op == 'I') {
            ms.insert(num);
        }
        else {
            if (num == 1) {
                ms.erase(*prev(ms.end()));
            }
            else {
                ms.erase(*ms.begin());
            }
        }
    }
    
    int m = ms.size();
    if(m > 0) {
        answer.push_back(*prev(ms.end()));
        answer.push_back(*ms.begin());
    }
    else {
        answer.push_back(0);
        answer.push_back(0);
    }
    
    return answer;
}