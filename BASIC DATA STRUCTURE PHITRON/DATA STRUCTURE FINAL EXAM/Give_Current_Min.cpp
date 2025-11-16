// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//     int n;
//     cin >> n;
//     multiset<int> s;

//     for(int i = 0; i < n; i++) {
//         int val;
//         cin >> val;
//         s.insert(val);
//     }

//     int q;
//     cin >> q;
//     while(q--) {
//         int command;
//         cin >> command;

//         if(command == 0) {
//             int x;
//             cin >> x;
//             s.insert(x);

//             if(s.empty()){
//                 cout << "Empty" << endl;
//             } else{
//                 cout << *s.begin() << endl;
//             }
//         } 
//         else if(command == 1){
//             if(s.empty()){
//                 cout << "Empty" << endl;
//             } else{
//                 cout << *s.begin() << endl;
//             }
//         } 
//         else if(command == 2){
//             if(s.empty()){
//                 cout << "Empty" << endl;
//             }
//             else{
//                 s.erase(s.begin());

//                 if(s.empty()){
//                     cout << "Empty" << endl;
//                 } else {
//                     cout << *s.begin() << endl;
//                 }
//             }
//         }
//     }

//     return 0;
// }

#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    vector<int> v;
    for(int i=0;i<n;i++)
    {
        int val;
        cin >> val;
        v.push_back(val);
    }

    int q;
    cin >> q;
    priority_queue<int,vector<int>,greater<int>> pq;

    for(int val : v)
    {
        pq.push(val);
    }

    while(q--)
    {
        int command;
        cin >> command;

        if(command == 0)
        {
            int x;
            cin >> x;
            pq.push(x);

            if(pq.empty())
            {
                cout <<"Empty"<< endl;
            }
            else
            {
                cout << pq.top() << endl;
            }
        } 
        else if(command == 1)
        {
            if(pq.empty())
            {
                cout <<"Empty"<< endl;
            }
            else
            {
                cout << pq.top ()<< endl;
            }
        } 
        else if(command == 2)
        {
            if(pq.empty())
            {
                cout <<"Empty"<< endl;
            }
            else
            {
                pq.pop();

                if(pq.empty())
                {
                    cout <<"Empty"<< endl;
                }
                else
                {
                    cout <<pq.top() <<endl;
                }
            }
        }
    }
    return 0;
}

