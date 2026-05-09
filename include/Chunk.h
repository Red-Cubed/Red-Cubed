#ifndef CHUNK_H
#define CHUNK_H

#include <vector>
#include <glm/glm.hpp>
#include "Block.h"

const int CHUNK_SIZE = 16;

class Chunk {
public:
    std::vector<std::vector<std::vector<Block>>> blocks;
    glm::vec2 position; // x, z

    Chunk();
    Chunk(glm::vec2 pos);
    void generate();
    Block& getBlock(int x, int y, int z);
};

#endif