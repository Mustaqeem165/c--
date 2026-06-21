# num = int(input("Enter a number: ")) 
# if num > 0: 
#     print("Positive") 
# elif num == 0: 
#     print("Zero") 
# else: 
#     print("Negative")

#     n=2
# x = int(input("Enter increment number: "))
# while (n<33):
#     print("m")
#     n +=x

# print ("Hello, World!")
# name = input("What is your good name: ")
# print(name, '....  .. What a nice name!')


from collections import deque

def bfs(graph, start):
    visited = set()
    queue = deque([start])

    visited.add(start)

    while queue:
        node = queue.popleft()
        print(node, end=" ")

        for neighbor in graph[node]:
            if neighbor not in visited:
                visited.add(neighbor)
                queue.append(neighbor)

graph = {
    'A': ['B', 'C'],
    'B': ['A', 'D', 'E'],
    'C': ['A'],
    'D': ['B'],
    'E': ['B']
}

bfs(graph, 'A')

# graph = {
#     0: [1,2],
#     1: [0,3],
#     2: [0,4],
#     3: [1],
#     4: [2]
# }
# print () #     
#  # for new line
# from collections import deque

# def bfs(start):
#     visited = []
#     queue = deque([start])

#     while queue:
#         node = queue.popleft()

#         if node not in visited:
#             visited.append(node)
#             for neighbor in graph[node]:
#                 queue.append(neighbor)

#     print(visited)

# bfs(0)

import random

class Environment: 
    def __init__(self): 
        # 0 = Clean, 1 = Dirty
        self.locationCondition = {'A': random.randint(0, 1), 'B': random.randint(0, 1)} 

class SimpleReflexVacuumAgent: 
    def __init__(self, env): 
        print(f"Initial environment state: {env.locationCondition}") 
        
        score = 0 
        # Randomly choose starting point: 0 for A, 1 for B
        vacuum_location = random.choice(['A', 'B'])
        print(f"Vacuum is randomly placed at Location {vacuum_location}.") 

        # Define the sequence based on starting point
        locations = ['A', 'B'] if vacuum_location == 'A' else ['B', 'A']

        for loc in locations:
            if env.locationCondition[loc] == 1: 
                print(f"Location {loc} is Dirty.") 
                env.locationCondition[loc] = 0 
                score += 1 
                print(f"Location {loc} has been Cleaned.") 
            else: 
                print(f"Location {loc} is Clean.") 
            
            if loc == locations[0]:
                print(f"Moving to Location {locations[1]}...")

        print(f"Final environment state: {env.locationCondition}") 
        print(f"Performance Measurement (Score): {score}") 

# Execution
the_env = Environment()
vacuum = SimpleReflexVacuumAgent(the_env)