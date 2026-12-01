from collections import deque

class Solution:
    def shortestPath(self, edges, N, M):
        adj = [[] for _ in range(N)]

        for u, v in edges:
            adj[u].append(v)
            adj[v].append(u)

        dist = [-1] * N
        dist[0] = 0

        q = deque([0])

        while q:
            node = q.popleft()

            for neighbor in adj[node]:
                if dist[neighbor] == -1:
                    dist[neighbor] = dist[node] + 1
                    q.append(neighbor)

        return dist