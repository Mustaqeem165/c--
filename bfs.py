
from collections import deque

def bfs(tree, start):
    visited = set()
    queue = deque([start])

    visited.add(start)

    while queue:
        node = queue.popleft()
        print(node, end=" ")

        for neighbor in tree[node]:
            if neighbor not in visited:
                visited.add(neighbor)
                queue.append(neighbor)

tree = {
    'A': ['B', 'C', 'D'],
    'B': ['E', 'F'],
    'C': [],
    'D': ['G','H'],
    'G': [],
    'H': ['I', 'J'],
    'I': ['K', 'L'],
    'J': [],
    'K': [],
    'L': ['M', 'N', 'O '],
    'M': [],
    'N': [],
    'O': []
}

bfs(tree, 'A')





from collections import deque

# Tree represented as an adjacency list
tree = {
    'A': ['B', 'C'],
    'B': ['D', 'E'],
    'C': ['F', 'G'],
    'D': [],
    'E': [],
    'F': [],
    'G': []
}

def dfs(tree, start):
    visited = set()
    stack = deque()   # stack from collections library

    stack.append(start)

    while stack:
        node = stack.pop()

        if node not in visited:
            print(node, end=" ")
            visited.add(node)

            # Add children to stack
            for child in reversed(tree[node]):
                if child not in visited:
                    stack.append(child)

dfs(tree, 'A')