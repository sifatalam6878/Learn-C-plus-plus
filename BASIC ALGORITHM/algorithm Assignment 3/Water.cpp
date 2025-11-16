// #include<bits/stdc++.h>
// using namespace std;
// pair<int,int>findMaxHeightLines(vector<int>& height)
// {
//     int first_max = INT_MIN, second_max = INT_MIN;
//     int first_index = -1, second_index = -1;

//     for(int i = 0; i < height.size(); i++)
//     {
//         if(height[i] > first_max)
//         {
//             second_max = first_max;
//             second_index = first_index;
//             first_max = height[i];
//             first_index = i;
//         }
//         else if
//         (height[i] > second_max)
//         {
//             second_max = height[i];
//             second_index = i;
//         }
//     }
//     if(first_index < second_index)
//     {
//         return{first_index, second_index};
//     }
//     else
//     {
//         return {second_index, first_index};
//     }
// }

// int main()
// {
//     int t;
//     cin >> t;
//     while(t--)
//     {
//         int n;
//         cin >> n;
//         vector<int> height(n);
//         for(int i = 0; i < n; i++)
//         {
//             cin >> height[i];
//         }
//         pair<int, int> result = findMaxHeightLines(height);
//         cout << result.first << " " << result.second << endl;
//     }
//     return 0;
// }
#include<bits/stdc++.h>
using namespace std;
pair<int, int> findMaxHeightLines(vector<int>& height)
{
    int first_max = -1, second_max = -1;
    int first_index = -1, second_index = -1;
    for(size_t i = 0; i < height.size(); i++)
    {
        if(height[i] > first_max) {
            second_max = first_max;
            second_index = first_index;
            first_max = height[i];
            first_index = i;
        }
        else if(height[i] > second_max)
        {
            second_max = height[i];
            second_index = i;
        }
    }

    if(first_index > second_index)
       swap(first_index, second_index);
    return {first_index, second_index};
}

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        vector<int> height(n);
        for(int i = 0; i < n; i++) cin >> height[i];
        pair<int, int> result = findMaxHeightLines(height);
        cout << result.first << " " << result.second << endl;
    }
    return 0;
}
