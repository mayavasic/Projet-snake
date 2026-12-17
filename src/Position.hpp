#pragma once





struct Position//def coord
{
    int x {0};
    int y {0};

    bool operator==(Position const& other) const
    {
        return x == other.x && y == other.y;
    }
};
