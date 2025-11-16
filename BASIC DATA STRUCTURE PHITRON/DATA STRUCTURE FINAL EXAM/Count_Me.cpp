#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    cin.ignore();
    while(t--)
    {
        string s;
        getline(cin,s);
        map<string,int> word_Count;
        stringstream ss(s);
        string word;
        
        string maxWrd;
        int maxCnt = 0;

        while(ss >> word)
        {
            word_Count[word]++;
            if(word_Count[word] >maxCnt)
            {
                maxCnt = word_Count[word];
                maxWrd = word;
            }
        }
        cout << maxWrd << " " << maxCnt << endl;
    }

    return 0;
}
