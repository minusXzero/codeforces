#include<bits/stdc++.h>

using namespace std; 

int main()
{
    int t; 
    cin >> t;
    map<string, int> student_marks;
    while (t--)
    {
        string name; 
        int total_mark; 
        cin >> name >> total_mark; 

        student_marks[name] += total_mark; 
    }
    string topper = ""; 
    int max_mark = INT_MIN;

    for(auto mark : student_marks)
    {
        if(mark.second > max_mark)
        {
            max_mark = mark.second; 
            topper = mark.first; 
        }
    }

    cout << topper << endl; 

    
    return 0; 
}