def find(parent, i):
    if parent[i] != i:
        parent[i] = find(parent, parent[i])
    return parent[i]

def union(parent, rank, x, y):
    root_x = find(parent, x)
    root_y = find(parent, y)

    if root_x == root_y:
        return False  

    
    if rank[root_x] < rank[root_y]:
        parent[root_x] = root_y
    elif rank[root_x] > rank[root_y]:
        parent[root_y] = root_x
    else:
        parent[root_y] = root_x
        rank[root_x] += 1

    return True

def kruskal(vertices, edges):
    parent = {v: v for v in vertices}
    rank = {v: 0 for v in vertices}
    mst = []


    edges.sort(key=lambda x: x[2])

    for u, v, weight in edges:
        if union(parent, rank, u, v):
            mst.append((u, v, weight))

    return mst


vertices=vertices = input("Enter vertices separated by spaces: ").split()
num_edges = int(input("How many edges? "))

edges=[]
for _ in range(num_edges):  
    u, v, w = input("Enter edges in the format: u v weight").split()
    edges.append((u, v, int(w)))
mst = kruskal(vertices, edges)
print("Minimum Spanning Tree:")
for u, v, weight in mst:
    print(f"{u} -{v}:{weight}")