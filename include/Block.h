#ifndef BLOCK_H
#define BLOCK_H

#include <glm/glm.hpp>

enum BlockType { AIR, GRASS, DIRT, STONE };

class Block {
public:
    BlockType type;
    glm::vec3 position;

    Block(BlockType t = AIR, glm::vec3 pos = glm::vec3(0.0f));
    bool isSolid() const;
};

#endif