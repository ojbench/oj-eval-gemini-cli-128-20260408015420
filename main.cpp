#include <iostream>
#include <string>
#include <vector>

using namespace std;

bool check_win(const vector<string>& board, char c) {
    // Check rows
    for (int i = 0; i < 3; ++i) {
        if (board[i][0] == c && board[i][1] == c && board[i][2] == c) return true;
    }
    // Check cols
    for (int j = 0; j < 3; ++j) {
        if (board[0][j] == c && board[1][j] == c && board[2][j] == c) return true;
    }
    // Check diags
    if (board[0][0] == c && board[1][1] == c && board[2][2] == c) return true;
    if (board[0][2] == c && board[1][1] == c && board[2][0] == c) return true;
    
    return false;
}

void solve() {
    vector<string> board(3);
    while (cin >> board[0] >> board[1] >> board[2]) {
        int nx = 0, no = 0;
        for (int i = 0; i < 3; ++i) {
            for (int j = 0; j < 3; ++j) {
                if (board[i][j] == 'x') nx++;
                else if (board[i][j] == 'o') no++;
            }
        }

        bool wx = check_win(board, 'x');
        bool wo = check_win(board, 'o');

        if (nx != no && nx != no + 1) {
            cout << "invalid\n";
            continue;
        }

        if (wx && wo) {
            cout << "invalid\n";
            continue;
        }

        if (wx && nx != no + 1) {
            cout << "invalid\n";
            continue;
        }

        if (wo && nx != no) {
            cout << "invalid\n";
            continue;
        }

        if (wx) {
            cout << "win\n";
        } else if (wo) {
            cout << "lose\n";
        } else if (nx + no == 9) {
            cout << "tie\n";
        } else {
            cout << "ongoing\n";
        }
    }
}

int main() {
    solve();
    return 0;
}