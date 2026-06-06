#include <stdio.h>
#include <stdlib.h>
#define MAX 100
int adj[MAX][MAX], visited[MAX];
int queue[MAX], front = 0, rear = 0;
void enqueue(int v) { queue[rear++] = v; }
int  dequeue()      
{ return queue[front++]; }
int  isEmpty()      
{ return front == rear; }
void BFS(int start, int V) {
    // Mark all as unvisited
for (int i = 0; i < V; i++) visited[i] = 0;
front = rear = 0;
visited[start] = 1;
enqueue(start);
printf("BFS Traversal: ");
while (!isEmpty()) {
int u = dequeue();
printf("%d ", u);
for (int v = 0; v < V; v++) {
if (adj[u][v] && !visited[v]) {
visited[v] = 1;
enqueue(v);
}
}
}
printf("\n");
}

int main() {
int V = 5;
    // Build graph: 0-1, 0-2, 1-3, 2-4
adj[0][1]=adj[1][0]=1; adj[0][2]=adj[2][0]=1;
adj[1][3]=adj[3][1]=1; adj[2][4]=adj[4][2]=1;
BFS(0, V);   // Output: 0 1 2 3 4
return 0;
}