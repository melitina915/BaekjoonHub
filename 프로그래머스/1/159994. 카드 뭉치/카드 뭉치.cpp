#include <string>
#include <vector>

using namespace std;

string solution(vector<string> cards1, vector<string> cards2, vector<string> goal) {
    string answer = "Yes";
    
    int n = goal.size();
    int n_one = cards1.size();
    int n_two = cards2.size();
    
    int one = 0;
    int two = 0;
    for(int i = 0; i < n; i++) {
        string g = goal[i];
        if(n_one > one && g == cards1[one]) {
            one++;
        }
        else if(n_two > two && g == cards2[two]) {
            two++;
        }
        else {
            answer = "No";
            break;
        }
    }
    
    return answer;
}