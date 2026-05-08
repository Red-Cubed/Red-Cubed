#ifndef WORLD_H
#define WORLD_H

#include <map>
#include <glm/glm.hpp>
#include "Chunk.h"

class World {
public:
    std::map<glm::vec2, Chunk> chunks;

    World();
    void loadChunk(glm::vec2 pos);
    Block& getBlock(int x, int y, int z);
};

#endif