
#include <stdio.h>
#include <stdlib.h>

#define ROW 5
#define COL 5

// 0 = Empty path, 1 = Wall

int maze[ROW][COL] = {
    {0, 0, 1, 0, 0},
    {1, 0, 1, 0, 1},
    {0, 0, 0, 0, 0},
    {0, 1, 1, 1, 0},
    {0, 0, 0, 0, 0}
};

int dx[] = {-1, 1, 0, 0};
int dy[] = {0, 0, -1, 1};

int visited[ROW][COL];
int parent[ROW][COL][2];

// Check valid position
int isValid(int x, int y) {
    return x >= 0 && x < ROW &&
           y >= 0 && y < COL &&
           maze[x][y] == 0 &&
           !visited[x][y];
}

// Display maze and path
void printMaze(int path[ROW * COL][2], int length) {
    char display[ROW][COL];

    for (int i = 0; i < ROW; i++) {
        for (int j = 0; j < COL; j++) {
            display[i][j] = maze[i][j] ? '#' : '.';
        }
    }

    for (int i = 0; i < length; i++) {
        int x = path[i][0];
        int y = path[i][1];
        display[x][y] = '*';
    }

    display[0][0] = 'S';
    display[4][4] = 'E';

    printf("\nMaze Path:\n");

    for (int i = 0; i < ROW; i++) {
        for (int j = 0; j < COL; j++) {
            printf("%c ", display[i][j]);
        }
        printf("\n");
    }
}

// Reconstruct path
void showPath(int endX, int endY) {
    int path[ROW * COL][2];
    int length = 0;

    int x = endX;
    int y = endY;

    while (x != -1 && y != -1) {
        path[length][0] = x;
        path[length][1] = y;
        length++;

        int px = parent[x][y][0];
        int py = parent[x][y][1];

        x = px;
        y = py;
    }

    // Reverse path
    for (int i = 0; i < length / 2; i++) {
        int tx = path[i][0];
        int ty = path[i][1];

        path[i][0] = path[length - 1 - i][0];
        path[i][1] = path[length - 1 - i][1];

        path[length - 1 - i][0] = tx;
        path[length - 1 - i][1] = ty;
    }

    printf("\nPath Length: %d steps\n", length - 1);
    printMaze(path, length);
}

// BFS using Queue
void BFS() {
    int queue[ROW * COL][2];
    int front = 0, rear = 0;

    for (int i = 0; i < ROW; i++)
        for (int j = 0; j < COL; j++) {
            visited[i][j] = 0;
            parent[i][j][0] = -1;
            parent[i][j][1] = -1;
        }

    queue[rear][0] = 0;
    queue[rear][1] = 0;
    rear++;

    visited[0][0] = 1;

    while (front < rear) {
        int x = queue[front][0];
        int y = queue[front][1];
        front++;

        if (x == 4 && y == 4) {
            printf("\nBFS: Shortest Path Found!\n");
            showPath(x, y);
            return;
        }

        for (int i = 0; i < 4; i++) {
            int nx = x + dx[i];
            int ny = y + dy[i];

            if (isValid(nx, ny)) {
                visited[nx][ny] = 1;

                parent[nx][ny][0] = x;
                parent[nx][ny][1] = y;

                queue[rear][0] = nx;
                queue[rear][1] = ny;
                rear++;
            }
        }
    }

    printf("\nNo path found using BFS!\n");
}

// DFS using Stack
void DFS() {
    int stack[ROW * COL][2];
    int top = -1;

    for (int i = 0; i < ROW; i++)
        for (int j = 0; j < COL; j++) {
            visited[i][j] = 0;
            parent[i][j][0] = -1;
            parent[i][j][1] = -1;
        }

    stack[++top][0] = 0;
    stack[top][1] = 0;

    visited[0][0] = 1;

    while (top >= 0) {
        int x = stack[top][0];
        int y = stack[top][1];
        top--;

        if (x == 4 && y == 4) {
            printf("\nDFS: Path Found!\n");
            showPath(x, y);
            return;
        }

        for (int i = 0; i < 4; i++) {
            int nx = x + dx[i];
            int ny = y + dy[i];

            if (isValid(nx, ny)) {
                visited[nx][ny] = 1;

                parent[nx][ny][0] = x;
                parent[nx][ny][1] = y;

                stack[++top][0] = nx;
                stack[top][1] = ny;
            }
        }
    }

    printf("\nNo path found using DFS!\n");
}

// Main function
int main() {
    int choice;

    printf("================================\n");
    printf("    MAZE PATH FINDING SYSTEM\n");
    printf("================================\n");

    do {
        printf("\n1. Find Path using BFS");
        printf("\n2. Find Path using DFS");
        printf("\n3. Exit");

        printf("\n\nEnter your choice: ");
        if (scanf("%d", &choice) != 1) {
            printf("Invalid input!\n");
            return 1;
        }

        switch (choice) {
            case 1:
                BFS();
                break;

            case 2:
                DFS();
                break;

            case 3:
                printf("\nThank you for using Maze Solver!\n");
                break;

            default:
                printf("\nInvalid choice! Try again.\n");
        }

    } while (choice != 3);

    return 0;
}
