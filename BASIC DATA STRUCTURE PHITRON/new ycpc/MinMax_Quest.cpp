#include<bits/stdc++.h>
using namespace std;
int main()
{
    int q;
    cin >> q;
    
    map<int, int> freq;
    while(q--)
    {
        int query_type;
        cin >> query_type;

        if(query_type == 1)
        {
            int x;
            cin >> x;
            freq[x]++;
        }
        else if(query_type == 2)
        {
            if(freq.empty())
            {
                cout << "empty\n";
            }
            else
            {
                int min_freq = INT_MAX;
                int val_to_remove = -1;
                
                for(auto &entry : freq)
                {
                    if(entry.second < min_freq || (entry.second == min_freq && entry.first > val_to_remove))
                    {
                        min_freq = entry.second;
                        val_to_remove = entry.first;
                    }
                }
                cout << val_to_remove << "\n";
                
                int new_freq = min_freq/2;
                if(new_freq > 0)
                {
                    freq[val_to_remove] -= new_freq;
                }
                else
                {
                    freq.erase(val_to_remove);
                }
            }
        }
    }
    
    return 0;
}
