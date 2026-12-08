
# Road Connectivity & Route Explorer

**DSA Project in C Language**

| Student Details | Information |
|---|---|
| Name | Naina Sharma |
| Roll Number | 201 |
| Student ID | 25EACC S201 |
| Project Name | Road Connectivity & Route Explorer |
| Language | C |

---

## 1. Project Overview

Road Connectivity & Route Explorer is a menu-driven project developed using C language.

This project represents cities and roads using a Graph data structure. It helps users explore connections between different cities and find routes between them.

The project uses Graph, Adjacency List, BFS and DFS concepts.

### Main Features

- Add new cities.
- Connect two cities using roads.
- Display the complete road network.
- Find the shortest route using BFS.
- Explore connected cities using DFS.
- Check connectivity between cities through route searching.

---

## 2. Technologies and DSA Concepts Used

| Concept | Description |
|---|---|
| C Language | Programming language |
| Graph | Represents cities and roads |
| Adjacency List | Stores connections between cities |
| Linked List | Stores adjacent cities |
| BFS | Finds the shortest route in an unweighted graph |
| DFS | Explores connected cities |
| Queue | Used in BFS |
| Recursion | Used in DFS |
| Arrays | Store city information and visited status |

---

## 3. System Architecture

The complete system follows this workflow:

```mermaid
flowchart TD
    A([Start]) --> B[Initialize Graph]
    B --> C[Display Main Menu]
    C --> D{Select Operation}
    D --> E[Add City]
    D --> F[Connect Roads]
    D --> G[Display Road Network]
    D --> H[Find Shortest Route using BFS]
    D --> I[Explore Cities using DFS]
    E --> C
    F --> C
    G --> C
    H --> C
    I --> C
    D --> J([Exit])
```

---

## 4. Complete Project Workflow

```mermaid
flowchart TD
    A([Start Project]) --> B[Initialize Graph]
    B --> C[Display Menu]
    C --> D{User Choice}

    D -->|1| E[Enter City Name]
    E --> F[Add City to Graph]
    F --> C

    D -->|2| G[Select Two Cities]
    G --> H[Create Road Connection]
    H --> C

    D -->|3| I[Display All Cities and Roads]
    I --> C

    D -->|4| J[Enter Source and Destination]
    J --> K[Apply BFS Algorithm]
    K --> L[Display Shortest Route]
    L --> C

    D -->|5| M[Enter Starting City]
    M --> N[Apply DFS Algorithm]
    N --> O[Display DFS Traversal]
    O --> C

    D -->|6| P([Exit Program])
```

---

## 5. Graph Representation

In this project:

- Vertices represent cities.
- Edges represent roads.
- Adjacency List stores connections between cities.

### Example Road Network

```mermaid
graph TD
    Jaipur --- Delhi
    Jaipur --- Ajmer
    Delhi --- Agra
    Agra --- Mumbai
```

### Adjacency List Example

```text
Jaipur  -> Delhi -> Ajmer
Delhi   -> Agra -> Jaipur
Ajmer   -> Jaipur
Agra    -> Mumbai -> Delhi
Mumbai  -> Agra
```

Roads are undirected, which means both cities can connect with each other.

---

## 6. BFS (Breadth First Search)

BFS is used to find the shortest route between two cities based on the minimum number of roads.

It uses a Queue data structure.

### BFS Flowchart

```mermaid
flowchart TD
    A([Start BFS]) --> B[Enter Source and Destination]
    B --> C[Initialize Queue and Visited Array]
    C --> D[Insert Starting City]
    D --> E[Remove City from Queue]
    E --> F{Destination Found?}
    F -->|Yes| G[Reconstruct Route]
    F -->|No| H[Visit Unvisited Neighbours]
    H --> I[Insert Neighbours into Queue]
    I --> J{Queue Empty?}
    J -->|No| E
    J -->|Yes| K[No Route Available]
    G --> L[Display Shortest Route]
    K --> M([End])
    L --> M
```

### Example Output

```text
Starting City: Jaipur
Destination City: Mumbai

Shortest Route:
Jaipur -> Delhi -> Agra -> Mumbai

Number of Roads: 3
```

---

## 7. DFS (Depth First Search)

DFS is used to explore connected cities by going as deep as possible before backtracking.

It uses Recursion.

### DFS Flowchart

```mermaid
flowchart TD
    A([Start DFS]) --> B[Enter Starting City]
    B --> C[Mark City as Visited]
    C --> D[Display Current City]
    D --> E[Check Adjacent Cities]
    E --> F{Unvisited Neighbour?}
    F -->|Yes| G[Call DFS Recursively]
    G --> E
    F -->|No| H[Backtrack]
    H --> I([End])
```

### Example Output

```text
Starting City: Jaipur

DFS Traversal:
Jaipur Ajmer Delhi Agra Mumbai
```

---

## 8. Functions Used

| Function | Purpose |
|---|---|
| addCity() | Adds a new city |
| addRoad() | Connects two cities |
| displayGraph() | Displays the road network |
| BFS() | Finds the shortest route |
| DFS() | Starts DFS traversal |
| DFS_Visit() | Performs recursive DFS |
| main() | Controls the complete program |

---

## 9. Time Complexity

Let:
- V = Number of vertices (cities)
- E = Number of edges (roads)

| Operation | Time Complexity |
|---|---|
| Add City | O(1) |
| Add Road | O(1) |
| Display Graph | O(V + E) |
| BFS | O(V + E) |
| DFS | O(V + E) |

---

## 10. How to Run the Project

### Requirements

- C Compiler (GCC)
- Visual Studio Code
- Terminal

### Step 1: Save the File

Save the C program as:

`route_explorer.c`

### Step 2: Compile the Program

```bash
gcc route_explorer.c -o route_explorer
```

### Step 3: Run the Program

```bash
./route_explorer
```

---

## 11. Sample Menu

```text
===== ROAD CONNECTIVITY & ROUTE EXPLORER =====

1. Add City
2. Connect Roads
3. Display Road Network
4. Find Shortest Route (BFS)
5. Explore Cities (DFS)
6. Exit

Enter your choice:
```

---

## 12. Advantages

- Easy to understand and use.
- Demonstrates real-world applications of Graphs.
- Helps understand BFS and DFS algorithms.
- Efficiently stores connections using Adjacency Lists.
- Demonstrates linked lists, queues and recursion.

---

## 13. Future Improvements

- Add road distance calculations.
- Implement Dijkstra's Algorithm.
- Add graphical map representation.
- Store city and road information in files.
- Add traffic-based route suggestions.
- Add one-way road connections.

---

## 14. Conclusion

Road Connectivity & Route Explorer is a DSA-based project developed in C language.

It demonstrates how Graphs and Adjacency Lists can represent real-world road networks.

BFS helps find the shortest route based on the minimum number of roads, while DFS helps explore connected cities.

This project provides practical knowledge of Graphs, Linked Lists, Queues, Arrays and Recursion.

---

## 15. Project Information

**Project Title:** Road Connectivity & Route Explorer

**Developed By:** Naina Sharma

**Roll Number:** 201

**Branch:** Computer Science Engineering

**Programming Language:** C
