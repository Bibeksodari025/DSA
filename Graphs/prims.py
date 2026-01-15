import heapq

def prims_algorithm(graph, start=0):
    visited = set()
    mst_edges = []
    min_heap = [(0, start, -1)]  # (weight, current_node, parent)

    while min_heap:
        weight, u, parent = heapq.heappop(min_heap)

        if u in visited:
            continue

        visited.add(u)

        if parent != -1:
            mst_edges.append((parent, u, weight))

        for v, w in graph[u]:
            if v not in visited:
                heapq.heappush(min_heap, (w, v, u)) # here u is parent of v

    return mst_edges



graph = {
    0: [(1, 2), (3, 6)],
    1: [(0, 2), (2, 3), (3, 8), (4, 5)],
    2: [(1, 3), (4, 7)],
    3: [(0, 6), (1, 8), (4, 9)],
    4: [(1, 5), (2, 7), (3, 9)]
    }

mst = prims_algorithm(graph, start=0)
print("Minimum Spanning Tree edges (u, v, weight):")
for u, v, w in mst:
     print(f"{u} - {v} : {w}") 