#include <iostream>
#include <vector>

#define TARGET_DIGITS 1000
using namespace std;

int main()
{

    vector<int> prev={1}; // F1 = 1
    vector<int> curr={1}; // F2 = 1
    int index = 2;

    while (curr.size() < TARGET_DIGITS)
    {
        vector<int> next;
        next.reserve(curr.size() + 1);

        int carry = 0;
        for (int i = 0; i < curr.size(); i++)
        {
            int sum = curr[i] + (i < prev.size() ? prev[i] : 0) + carry;
            next.push_back(sum % 10);
            carry = sum / 10;
        }
        if (carry > 0)
        {
            next.push_back(carry);
        }

        prev = std::move(curr);
        curr = std::move(next);
        index++;
    }
    /*
    for (int i = curr.size(); i >= 0; i--)
        {
            cout<<curr[i];
        }
*/
    //cout << endl;
    cout << index << endl;

    return 0;
}
