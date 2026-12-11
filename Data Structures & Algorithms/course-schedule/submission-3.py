from collections import deque

class Solution:
    def canFinish(self, numCourses: int, prerequisites: List[List[int]]) -> bool:
        # map courses to prerequisites
        adj = {i: [] for i in range(numCourses)}
        indeg = [0] * numCourses

        for c, p in prerequisites: # maps prereqs to their courses
            adj[p].append(c)
            indeg[c] += 1


        # num coursess: courses 0 to numcourss - 1
        # pre reqs: [course, prereq]

        q = deque()
        for i in range(numCourses):
            if indeg[i] == 0:
                q.append(i)
        count = 0

        while q:
            node = q.popleft()
            count += 1
            for neighbor in adj[node]:
                indeg[neighbor] -= 1
                if indeg[neighbor] == 0:
                    q.append(neighbor)

        
        return count == numCourses






