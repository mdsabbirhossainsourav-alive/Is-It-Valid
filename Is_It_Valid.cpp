#include <bits/stdc++.h>
using namespace std;
int main() 
{
    int t;
    cin >> t;
    for(int i=0; i<t; i++)
    {
        string s;
        cin >> s;
        string str = "";          
        for(char c : s)
        {
            if(str != "" && str.back() != c)  
            {
                str.pop_back();             
            }
            else
            {
                str += c;                  
            }
        }
        
        if(str == "") 
        {
            cout << "YES" << endl;
        } 
        else 
        {
            cout << "NO" << endl;
        }     
    }
    return 0;
}