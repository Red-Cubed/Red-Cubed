#include "Block.h"

Block::Block(BlockType t, glm::vec3 pos) : type(t), position(pos) {}

bool Block::isSolid() const {
    return type != AIR;
}