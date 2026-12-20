#ifndef GRAPH_H
#define GRAPH_H
class Graph
{
private:
    int connections[5][5] =
    {
        {0, 1, 0, 0, 0},
        {0, 0, 1, 0, 0},
        {0, 0, 0, 1, 0},
        {0, 0, 0, 0, 1},
        {0, 0, 0, 0, 0}
    };
public:
    bool canMove(int current, int next)
    {
        if (current < 0 || current >= 5 || next < 0 || next >= 5)
            return false;
        return connections[current][next] == 1;
    }
};
#endif