/*
Problem: Tower Of Hanoi
Platform: GFG
Difficulty: Medium

Approach:
1. Move first (n-1) disks from source to helper.
2. Move nth disk from source to destination.
3. Move (n-1) disks from helper to destination.

Time Complexity: O(2^n)
Space Complexity: O(n)
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:

    long long moves = 0;

    void solve(int n, int from, int to, int aux)
    {
        if(n == 1)
        {
            cout << "move disk 1 from rod "
                 << from
                 << " to rod "
                 << to
                 << endl;

            moves++;
            return;
        }

        solve(n - 1, from, aux, to);

        cout << "move disk "
             << n
             << " from rod "
             << from
             << " to rod "
             << to
             << endl;

        moves++;

        solve(n - 1, aux, to, from);
    }

    long long toh(int N, int from, int to, int aux)
    {
        solve(N, from, to, aux);
        return moves;
    }
};