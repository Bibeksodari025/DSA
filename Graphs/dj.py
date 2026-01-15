def dijkstra(graph, src):
    n = len(graph)
    dist = [float('inf')] * n
    visited = [False] * n
    dist[src] = 0

    for _ in range(n):
        u = -1
        min_dist = float('inf')
        for i in range(n):
            if not visited[i] and dist[i] < min_dist:
                min_dist = dist[i]
                u = i

        if u == -1:
            break

        visited[u] = True

        for v, w in graph[u]:
            if not visited[v] and dist[u] + w < dist[v]:
                dist[v] = dist[u] + w

    return dist


graph_type = input("Enter graph type (D/U): ").upper()
n = int(input("Enter number of nodes: "))
e = int(input("Enter number of edges: "))

graph = {i: [] for i in range(n)}
print("Enter edges as: u v w(From, To, Weight):")
for _ in range(e):
    u, v, w = map(int, input().split())
    graph[u].append((v, w))
    if graph_type == 'U':
        graph[v].append((u, w))

src = int(input("Enter source node: "))
distances = dijkstra(graph, src)

print("\nShortest distances from source", src)
for i in range(n):
    print(f"Node {i}: {distances[i]}")