/**

*File Name: Begin with "assign" and then the assignment number, for example, proj1.cpp, or proj1.h. You must have the extension .cpp or .h

*Academic Integrity Statement: I certify that, while others may have assisted me in brain storming, debugging and validating this program, the program itself is my own work.
I understand that submitting code which is the work of other individuals is a violation of the course Academic Integrity Policy and may result in a zero credit for the assignment, or course failure and a report to the Academic Dishonesty Board.
I also understand that if I knowingly give my original work to another individual that it could also result in a zero credit for the assignment, or course failure and a report to the Academic Dishonesty Board. 
See Academic Integrity Procedural GuidelinesLinks to an external site. at:  https://psbehrend.psu.edu/intranet/faculty-resources/academic-integrity/academic-integrity-procedural-guidelinesLinks to an external site.

*Assisted by and Assisted line numbers:


*Your Name: Jack Sangl

*Your PSU user ID:  jms11428

*Course title CMPSC 465 Fall 2025

*Due Time: 11:59 PM, Thursday, October 9, 2025

*Time of Last Modification: 9:00 PM, Thursday, October 9, 2025

*Description: This program captures all regions surronded by X's if the space is an O. If the space is an X it stays the same.
Logic is that any space not connected to the edge is surronded. Uses depth first search using recursion. Was originally going to 
use onordered maps to check if previsted space, but i kept getting stack overflow errors.

how to run. use `g++ board.cpp` then `./a.out`
*/

#include <iostream>
#include <vector>
#include <algorithm>
#include <fstream>
#include <tuple>
#include <unordered_map>
#include <string>

using namespace std;

void dfs(int i, int j, vector<vector<char>> & board);


int main() {
    int n;
    freopen("input.txt", "r", stdin);
    vector<vector<vector<char>>> allBoards;
    while (cin >> n) {
        vector<vector<char>> board(n, vector<char>(n));
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                cin >> board[i][j];
            }
        }
        allBoards.push_back(board);
    }
    // display boards before
    cout << endl;
    for (int i = 0; i < allBoards.size(); i++) {
        for (int j = 0; j < allBoards[i].size(); j++) {
            for (int k = 0; k < allBoards[i][j].size(); k++) {
                cout << allBoards[i][j][k];
            }
            cout << endl;
        }
        cout << endl << endl;
    }

    // capture unsurronded regions
    for (int i = 0; i < allBoards.size(); i++) {
        for (int j = 0; j < allBoards[i].size(); j++) {
            for (int k = 0; k < allBoards[i][j].size(); k++) {
                if (allBoards[i][j][k] == 'O' && (j == 0 || j == allBoards[i].size() - 1 || k == 0 || k == allBoards[i][j].size() - 1)) {
                    dfs(j, k, allBoards[i]);
                }

            }
        }
    }
     for (int i = 0; i < allBoards.size(); i++) {
        for (int j = 0; j < allBoards[i].size(); j++) {
            for (int k = 0; k < allBoards[i][j].size(); k++) {
                if (allBoards[i][j][k] != 'K') allBoards[i][j][k] = 'X';
                else allBoards[i][j][k] = 'O';
            } 
        }
    }
    
    cout << endl << endl << "These are the boards after " << endl;

      for (int i = 0; i < allBoards.size(); i++) {
        for (int j = 0; j < allBoards[i].size(); j++) {
            for (int k = 0; k < allBoards[i][j].size(); k++) {
                cout << allBoards[i][j][k];
            }
            cout << endl;
        }
        cout << endl << endl;
    }
     cout << "End program" << endl;
}

void dfs(int i, int j, vector<vector<char>>& board) {
    if (i < 0 || j < 0 || i >= board.size() || j >= board[i].size() || board[i][j] != 'O') return;
    board[i][j] = 'K';
    dfs(i-1, j, board);
    dfs(i+1, j, board);
    dfs(i, j-1, board);
    dfs(i, j+1, board);
}


/*

# ===== TEST CASES =====

2
XX
XO

3
XXX
XOX
XXX

4
OXXX
XOOX
XOXO
XXXX

4
XXXX
XOOX
XXOX
XOXO

5
XOXXX
XOOXX
XXOXX
XXOOX
XXXXX

5
XXXXX
XOOOX
XOXOX
XOOOX
XXXXX

6
XXXXXO
XOXOOX
XXOOOX
XXXOXX
XOXXOO
XXXXXX

6
OOOOOO
OXXXXO
OXOOXO
OXXXXO
OOOOOO
OOOOOO

7
XXXXXXX
XOOXOOX
XXXXOXX
XOOOOOX
XXXXXXX
OOOXOOO
XXXXXXX

8
XXXXXXXX
XOOOOOOX
XOXXXXOX
XOXOOXOX
XOXOXXOX
XOOOOOOX
XXXXXXXX
XOOOOOOX

========
Output
========

XX
XO


XXX
XXX
XXX


OXXX
XXXX
XXXO
XXXX


XXXX
XXXX
XXXX
XOXO


XOXXX
XOOXX
XXOXX
XXOOX
XXXXX


XXXXX
XXXXX
XXXXX
XXXXX
XXXXX


XXXXXO
XXXXXX
XXXXXX
XXXXXX
XXXXOO
XXXXXX


OOOOOO
OXXXXO
OXXXXO
OXXXXO
OOOOOO
OOOOOO


XXXXXXX
XXXXXXX
XXXXXXX
XXXXXXX
XXXXXXX
OOOXOOO
XXXXXXX


XXXXXXXX
XXXXXXXX
XXXXXXXX
XXXXXXXX
XXXXXXXX
XXXXXXXX
XXXXXXXX
XOOOOOOX
*/

