#include <stdio.h>

#define MAX 10
#define INF 9999

int main() {
    int n, cost[MAX][MAX], dist[MAX];
    int visited[MAX] = {0};
    int i, j, start, min, next;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter cost matrix:\n");
    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            scanf("%d", &cost[i][j]);
            if(cost[i][j] == 0)
                cost[i][j] = INF;  // no edge
        }
    }

    printf("Enter starting vertex: ");
    scanf("%d", &start);

    // Initialize distances
    for(i = 0; i < n; i++) {
        dist[i] = cost[start][i];
    }

    visited[start] = 1;
    dist[start] = 0;

    // Find shortest path
    for(i = 0; i < n - 1; i++) {
        min = INF;

        for(j = 0; j < n; j++) {
            if(!visited[j] && dist[j] < min) {
                min = dist[j];
                next = j;
            }
        }

        visited[next] = 1;

        for(j = 0; j < n; j++) {
            if(!visited[j] && (min + cost[next][j] < dist[j])) {
                dist[j] = min + cost[next][j];
            }
        }
    }

    // Output result
    printf("\nShortest distances from vertex %d:\n", start);
    for(i = 0; i < n; i++) {
        printf("To %d = %d\n", i, dist[i]);
    }

    return 0;
}