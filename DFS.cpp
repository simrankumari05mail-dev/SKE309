#include <stdio.h>
#define MAX 10

int adj[MAX][MAX], visited[MAX], n;

void dfs(int v){
    printf("%d ", v);
    visited[v]=1;

    for(int i=0;i<n;i++){
        if(adj[v][i]==1 && visited[i]==0){
            dfs(i);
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

    printf("DFS Traversal: ");
    dfs(0);

    return 0;
}
