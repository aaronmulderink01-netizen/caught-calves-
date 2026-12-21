using namespace std;
#include <vector>
#include <queue>

struct Position {
    int x, y;
};

bool isValidMove(int x, int y, const vector<vector<char>>& field) {
    return x >= 0 && x < field.size() && y >= 0 && y < field[0].size() && field[x][y] != '#';
}

int chaseCalves(vector<vector<char>> field, int maxMoves, int calvesToCatch) {
    int rows = field.size();
    int cols = field[0].size();
    Position farmer;
    vector<Position> calves;
    
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            if (field[i][j] == 'F') {
                farmer = {i, j};
            } else if (field[i][j] == 'C') {
                calves.push_back({i, j});
            }   
        }
     }  
    
     int moves = 0;
     int caughtCalves = 0;
     queue<Position> q;
     q.push(farmer);
     vector<vector<bool>> visited(rows, vector<bool>(cols, false));
     visited[farmer.x][farmer.y] = true;
     
     int directions[4][2] = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};
     
     while (!q.empty() && moves < maxMoves && caughtCalves < calvesToCatch) {
        int size = q.size();
        for (int i = 0; i < size; ++i) {
            Position current = q.front();
            q.pop();
            
            for (int d = 0; d < 4; ++d) {
                intnewX = current.x + directions[d][0];
                intnewY = current.y + directions[d][1];
        
                if (isValidMove(newX, newY, field) && !visited[newX][newY]) {
                    visited[newX][newY] = true;
                    q.push({newX, newY});
                    if (field[newX][newY] == 'C') {
                    caughtCalves++;
                    field[newX][newY] = '.';
                    if (caughtCalves == calvesToCatch) {
                        return caughtCalves;
                    }
                }
            }
        }
    }
    moves++;
}

return caughtCalves;