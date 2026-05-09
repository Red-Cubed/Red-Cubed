#ifndef WORLD_H
#define WORLD_H

#include <map>
#include <glm/glm.hpp>
#include "Chunk.h"

struct Vec2Compare {
    bool operator()(const glm::vec2& a, const glm::vec2& b) const {
        if (a.x != b.x) return a.x < b.x;
        return a.y < b.y;
    }
};

class World {
public:
    std::map<glm::vec2, Chunk, Vec2Compare> chunks;

    World();
    void loadChunk(glm::vec2 pos);
    Block& getBlock(int x, int y, int z);
};

#endif