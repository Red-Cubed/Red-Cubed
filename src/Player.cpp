#include "Player.h"

Player::Player() : position(0.0f, 10.0f, 0.0f), velocity(0.0f), rotation(0.0f) {}

void Player::update(float dt) {
    position += velocity * dt;
    velocity *= 0.9f; // simple friction
}

void Player::move(glm::vec3 dir) {
    velocity += dir;
}