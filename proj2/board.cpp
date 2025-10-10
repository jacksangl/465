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

# Test Case 1
2
X X
X O

# Test Case 2
3
X X X
X O X
X X X

# Test Case 3
4
O X X X
X O O X
X O X X
X X X X

# Test Case 4
4
X X X X
X O O X
X X O X
X O X X

# Test Case 5
5
X O X X X
X O O X X
X X O X X
X X O O X
X X X X X

# Test Case 6
5
X X X X X
X O O O X
X O X O X
X O O O X
X X X X X

# Test Case 7
6
X X X X X O
X O X O O X
X X O O O X
X X X O X X
X O X X O O
X X X X X X

# Test Case 8
6
O O O O O O
O X X X X O
O X O O X O
O X X X X O
O O O O O O
O O O O O O

# Test Case 9
7
X X X X X X X
X O O X O O X
X X X X O X X
X O O O O O X
X X X X X X X
O O O X O O O
X X X X X X X

# Test Case 10
8
X X X X X X X X
X O O O O O O X
X O X X X X O X
X O X O O X O X
X O X O X X O X
X O O O O O O X
X X X X X X X X
X O O O O O O X

*/

/*
old  if (i < 0 || j < 0 || i >= board.size() || j >= board[i].size()) return false;

    if (i == 0 || j == 0 || i == board.size() - 1 || j == board[i].size() - 1) {
        if( board[i][j] == 'X') visited[space] = true; 
        else visited[space] = false;
        return visited[space];
    }
    else if (board[i][j] == 'X') return true;
    if (dfs(i-1, j, board, visited) || dfs(i+1, j, board, visited) || dfs(i, j+1, board, visited) || dfs(i, j-1, board, visited)) {
        board[i][j] = 'X';
        visited[space] = true;
        return visited[space];
    }
    return false;

*/