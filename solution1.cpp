#include <string>
#include <vector>

using namespace std;

int solution(string s) {
    int answer = 0;
    int base = 0;
    int others = 0;
    char first = s[0];
    for (int i = 0; i < s.size(); i++)
    {
        if (base == 0)
        {
            first = s[i];
            base++;
        }
        else if (s[i] == first)
            base++;
        else
            others++;
        if (base == others)
        {
            answer++;
            base = 0;
            others = 0;
		}
        if (i == s.size() - 1 && base != 0)
            answer++;
    }
    return answer;
}