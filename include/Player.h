#ifndef PLAYER_H
#define PLAYER_H

#include <glm/glm.hpp>

class Player {
public:
    glm::vec3 position;
    glm::vec3 velocity;
    glm::vec2 rotation; // yaw, pitch

    Player();
    void update(float dt);
    void move(glm::vec3 dir);
};

#endif