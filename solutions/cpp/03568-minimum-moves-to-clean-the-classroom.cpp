// LeetCode solution: minimum-moves-to-clean-the-classroom
// This uses the LeetCode-provided node types where applicable.
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minMoves(vector<string>& classroom, int energy) {
        int m = classroom.size();
        int n = classroom[0].size();

        int start = -1;
        int litterCount = 0;
        vector<vector<int>> litterId(m, vector<int>(n, -1));

        // Assign each litter cell a bit position.
        for (int r = 0; r < m; ++r) {
            for (int c = 0; c < n; ++c) {
                if (classroom[r][c] == 'S') {
                    start = r * n + c;
                } else if (classroom[r][c] == 'L') {
                    litterId[r][c] = litterCount++;
                }
            }
        }

        int allCollected = (1 << litterCount) - 1;

        struct State {
            int position;
            int remainingEnergy;
            int mask;
            int moves;
        };

        queue<State> q;
        q.push({start, energy, 0, 0});

        // visited[position][energy][mask] stops us revisiting the same state.
        vector<vector<vector<bool>>> visited(
            m * n,
            vector<vector<bool>>(energy + 1, vector<bool>(1 << litterCount, false))
        );
        visited[start][energy][0] = true;

        int dr[4] = {-1, 1, 0, 0};
        int dc[4] = {0, 0, -1, 1};

        while (!q.empty()) {
            State current = q.front();
            q.pop();

            if (current.mask == allCollected) {
                return current.moves;
            }

            // With no energy left, we cannot make another move.
            if (current.remainingEnergy == 0) {
                continue;
            }

            int r = current.position / n;
            int c = current.position % n;

            for (int direction = 0; direction < 4; ++direction) {
                int nr = r + dr[direction];
                int nc = c + dc[direction];

                if (nr < 0 || nr >= m || nc < 0 || nc >= n) {
                    continue;
                }
                if (classroom[nr][nc] == 'X') {
                    continue;
                }

                int nextEnergy = current.remainingEnergy - 1;
                if (classroom[nr][nc] == 'R') {
                    nextEnergy = energy;
                }

                int nextMask = current.mask;
                if (litterId[nr][nc] != -1) {
                    nextMask |= (1 << litterId[nr][nc]);
                }

                int nextPosition = nr * n + nc;

                if (!visited[nextPosition][nextEnergy][nextMask]) {
                    visited[nextPosition][nextEnergy][nextMask] = true;
                    q.push({
                        nextPosition,
                        nextEnergy,
                        nextMask,
                        current.moves + 1
                    });
                }
            }
        }

        return -1;
    }
};
