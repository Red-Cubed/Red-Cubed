#include "Chunk.h"
#include <random>

Chunk::Chunk() : position(0, 0) {
    blocks.resize(CHUNK_SIZE, std::vector<std::vector<Block>>(CHUNK_SIZE, std::vector<Block>(CHUNK_SIZE)));
}

Chunk::Chunk(glm::vec2 pos) : position(pos) {
    blocks.resize(CHUNK_SIZE, std::vector<std::vector<Block>>(CHUNK_SIZE, std::vector<Block>(CHUNK_SIZE)));
    generate();
}

void Chunk::generate() {
    // Simple flat world generation
    for (int x = 0; x < CHUNK_SIZE; ++x) {
        for (int z = 0; z < CHUNK_SIZE; ++z) {
            for (int y = 0; y < CHUNK_SIZE; ++y) {
                glm::vec3 worldPos(position.x * CHUNK_SIZE + x, y, position.y * CHUNK_SIZE + z);
                if (y < 4) {
                    blocks[x][y][z] = Block(STONE, worldPos);
                } else if (y < 5) {
                    blocks[x][y][z] = Block(DIRT, worldPos);
                } else if (y == 5) {
                    blocks[x][y][z] = Block(GRASS, worldPos);
                } else {
                    blocks[x][y][z] = Block(AIR, worldPos);
                }
            }
        }
    }
}

Block& Chunk::getBlock(int x, int y, int z) {
    return blocks[x][y][z];
}