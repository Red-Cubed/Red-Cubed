#include "World.h"

World::World() {
    loadChunk(glm::vec2(0, 0));
}

void World::loadChunk(glm::vec2 pos) {
    if (chunks.find(pos) == chunks.end()) {
        chunks[pos] = Chunk(pos);
    }
}

Block& World::getBlock(int x, int y, int z) {
    int chunkX = x / CHUNK_SIZE;
    int chunkZ = z / CHUNK_SIZE;
    int localX = x % CHUNK_SIZE;
    int localZ = z % CHUNK_SIZE;
    if (localX < 0) { localX += CHUNK_SIZE; chunkX--; }
    if (localZ < 0) { localZ += CHUNK_SIZE; chunkZ--; }
    loadChunk(glm::vec2(chunkX, chunkZ));
    return chunks[glm::vec2(chunkX, chunkZ)].getBlock(localX, y, localZ);
}