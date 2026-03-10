#include <iostream>
#include <queue>
#include <vector>
#include <stack>   // for reverse printing
using namespace std;

int dx[] = {-1, 1, 0, 0};
int dy[] = {0, 0, -1, 1};

struct Point {
    int x, y;
};

// check if next move is valid
bool isValid(int x, int y, vector<vector<int>>& maze, vector<vector<bool>>& visited) {
    int n = maze.size(), m = maze[0].size();
    return (x >= 0 && x < n && y >= 0 && y < m && maze[x][y] == 0 && !visited[x][y]);
}

bool solveMazeBFS(vector<vector<int>>& maze, Point start, Point end) {
    int n = maze.size(), m = maze[0].size();
    vector<vector<bool>> visited(n, vector<bool>(m, false));
    
    // parent matrix to trace path
    vector<vector<Point>> parent(n, vector<Point>(m, {-1, -1}));

    queue<Point> q;
    q.push(start);
    visited[start.x][start.y] = true;

    while (!q.empty()) {
        Point curr = q.front();
        q.pop();

        // if we reached the end, reconstruct path
        if (curr.x == end.x && curr.y == end.y) {
            cout << "Path found!" << endl;

            // reconstruct path using parent
            stack<Point> path;
            Point p = end;
            while (p.x != -1 && p.y != -1) {
                path.push(p);
                p = parent[p.x][p.y];
            }

            cout << "Path (row, col):" << endl;
            while (!path.empty()) {
                Point step = path.top();
                path.pop();
                cout << "(" << step.x << "," << step.y << ")";
                if (!path.empty()) cout << " -> ";
            }
            cout << endl;
            return true;
        }

        // explore 4 directions
        for (int i = 0; i < 4; i++) {
            int newX = curr.x + dx[i];
            int newY = curr.y + dy[i];
            if (isValid(newX, newY, maze, visited)) {
                visited[newX][newY] = true;
                parent[newX][newY] = curr;  // store from where we came
                q.push({newX, newY});
            }
        }
    }

    cout << "No path exists!" << endl;
    return false;
}

int main() {
    vector<vector<int>> maze = {
        {0, 1, 0, 0, 0},
        {0, 1, 0, 1, 0},
        {0, 0, 0, 1, 0},
        {1, 1, 0, 1, 0},
        {0, 0, 0, 0, 0}
    };
    Point start = {0, 0};
    Point end = {4, 4};
    solveMazeBFS(maze, start, end);
}
