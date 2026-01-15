from math import inf
def floyd_warshall(graph):
    n = len(graph)
    dist = [[inf] * n for _ in range(n)]

    for i in range(n):
        for j in range(n):
            dist[i][j] = graph[i][j]

    for k in range(n):
        for i in range(n):
            for j in range(n):
                if dist[i][k] + dist[k][j] < dist[i][j]:
                    dist[i][j] = dist[i][k] + dist[k][j]

    return dist



graph = [
    [0,   4,   1,   inf],
    [4,   0,   3,   inf],
    [inf, 3,   0,   2],
    [5,   inf, inf, 0]
]

result = floyd_warshall(graph)

print("All-Pairs Shortest Paths:")
for row in result:
    print(row)
