#include <stdio.h>
#define MAX 10

int adj[MAX][MAX], visited[MAX], queue[MAX];
int front=0, rear=-1, n;

void bfs(int start){
    queue[++rear]=start;
    visited[start]=1;

    while(front<=rear){
        int v=queue[front++];
        printf("%d ", v);

        for(int i=0;i<n;i++){
            if(adj[v][i]==1 && visited[i]==0){
                queue[++rear]=i;
                visited[i]=1;
            }
        }
    }
}

int main(){
    printf("Enter number of vertices: ");
    scanf("%d",&n);

    printf("Enter adjacency matrix:\n");
    for(int i=0;i<n;i++){
        visited[i]=0;
        for(int j=0;j<n;j++){
            scanf("%d",&adj[i][j]);
        }
    }

    printf("BFS Traversal: ");
    bfs(0);

    return 0;
}
