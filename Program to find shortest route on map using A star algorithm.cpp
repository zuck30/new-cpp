/*Implement a program that uses the A* algorithm 
to find the shortest path between two points on a map. 
The program should read in a map from a file, with each location 
marked as passable or impassable, 
and then find the shortest path between 
two specified points.


he A* algorithm is a pathfinding algorithm 
used to find the shortest path between two points 
on a graph. In order to implement a program that uses 
the A* algorithm to find the shortest path between
two points on a map, we can follow the following steps:

1. Define a Map class that represents the map. 
The Map class should have a two-dimensional 
array of cells, where each cell represents a location on the map. 
Each cell should have a boolean value that indicates whether the cell is passable or impassable.

2. Define a Node class that represents a node on the graph. 
Each Node object should have an x and y coordinate that 
represents its location on the map, a cost value that 
represents the cost to get to that node from the start node, 
and an estimated cost value that represents the estimated 
cost to get from that node to the goal node.

3.Define a Priority Queue class that represents the open 
set of nodes to be explored. The Priority Queue should be 
ordered by the estimated cost of each node.

3. Implement the A* algorithm using the following steps:
a. Initialize the start node and the goal node.
b. Add the start node to the Priority Queue.
c. While the Priority Queue is not empty, do the following:

 i. Get the node with the lowest estimated cost from the Priority Queue.
 
 ii. If the node is the goal node, return the path.
 
 iii. For each neighboring node of the current node, do the following:
 
     1. If the neighboring node is not passable or has already been explored, continue.
     
     2. Calculate the cost to get to the neighboring node from the current node.
     
     3. Calculate the estimated cost to get from the neighboring node to the goal node.
     
     4. If the neighboring node is not in the Priority Queue or the cost to get to the neighboring node is lower than its current cost, update its cost and add it to the Priority Queue.
     
*/

#include <iostream>
#include <fstream>
#include <vector>
#include <queue>
#include <cmath>
using namespace std;
class Node {
public:
    int x, y;
    double cost, estCost;
    Node(int x, int y, double cost, double estCost) : x(x), y(y), cost(cost), estCost(estCost) {}
};

bool operator<(const Node& n1, const Node& n2) {
    return n1.estCost > n2.estCost;
}

class Map {
public:
    int width, height;
    vector<vector<bool>> cells;
    Map(int width, int height) : width(width), height(height) {
        cells.resize(height);
        for (int i = 0; i < height; i++) {
            cells[i].resize(width, true);
        }
    }
};

vector<Node> getNeighbors(Node node, Map& map) {
    vector<Node> neighbors;
    if (node.x > 0 && map.cells[node.y][node.x-1]) {
        neighbors.emplace_back(node.x-1, node.y, 0, 0);
    }
    if (node.y > 0 && map.cells[node.y-1][node.x]) {
        neighbors.emplace_back(node.x, node.y-1, 0, 0);
    }
    if (node.x < map.width-1 && map.cells[node.y][node.x+1]) {
        neighbors.emplace_back(node.x+1, node.y, 0, 0);
    }
    if (node.y < map.height-1 && map
.cells[node.y+1][node.x]) {
neighbors.emplace_back(node.x, node.y+1, 0, 0);
}
return neighbors;
}

double heuristic(Node node, Node goal) {
return sqrt(pow(node.x - goal.x, 2) + pow(node.y - goal.y, 2));
}

vector<Node> aStar(Node start, Node goal, Map& map) {
priority_queue<Node> frontier;
frontier.emplace(start.x, start.y, 0, heuristic(start, goal));
vector<Node> cameFrom(map.height * map.width, Node(-1, -1, 0, 0));
vector<double> costSoFar(map.height * map.width, INFINITY);
cameFrom[start.y * map.width + start.x] = start;
costSoFar[start.y * map.width + start.x] = 0;
while (!frontier.empty()) {
Node current = frontier.top();
frontier.pop();
if (current.x == goal.x && current.y == goal.y) {
break;
}
vector<Node> neighbors = getNeighbors(current, map);
for (Node neighbor : neighbors) {
double newCost = costSoFar[current.y * map.width + current.x] + 1;
if (newCost < costSoFar[neighbor.y * map.width + neighbor.x]) {
costSoFar[neighbor.y * map.width + neighbor.x] = newCost;
double priority = newCost + heuristic(neighbor, goal);
frontier.emplace(neighbor.x, neighbor.y, newCost, priority);
cameFrom[neighbor.y * map.width + neighbor.x] = current;
}
}
}
vector<Node> path;
if (cameFrom[goal.y * map.width + goal.x].x != -1) {
Node current = goal;
while (!(current.x == start.x && current.y == start.y)) {
path.push_back(current);
current = cameFrom[current.y * map.width + current.x];
}
path.push_back(start);
reverse(path.begin(), path.end());
}
return path;
}

int main() {
ifstream inFile;
inFile.open("map.txt");
int width, height;
inFile >> width >> height;
Map map(width, height);
int x, y;
while (inFile >> x >> y) {
map.cells[y][x] = false;
}
inFile.close();
int startX, startY, goalX, goalY;
cout << "Enter start coordinates (x y): ";
cin >> startX >> startY;
cout << "Enter goal coordinates (x y): ";
cin >> goalX >> goalY;
Node start(startX, startY, 0, 0);
Node goal(goalX, goalY, 0, 0);
vector<Node> path = aStar(start, goal, map);
cout << "Shortest path: ";
for (Node node : path) {
cout << "(" << node.x << ", " << node.y << ") ";
}
cout << endl;
return 0;
}