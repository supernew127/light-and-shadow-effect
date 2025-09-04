//
// Created by Supernew on 2025/8/16.
//
#ifndef TRANSFER_H
#define TRANSFER_H
#include <glm/glm.hpp>
#include <glm/gtc/matrix_transform.hpp>
#include <glm/gtc/type_ptr.hpp>
#include <GLFW/glfw3.h>

glm::mat4 init;
// rotate 第三个参数是旋转轴的向量
glm::mat4 model;
glm::mat4 view = glm::lookAt(glm::vec3(0.0f, 3.0f, 3.0f),
           glm::vec3(0.0f, 0.0f, 0.0f),
           glm::vec3(0.0f, 1.0f, 0.0f));
glm::mat4 projection;







#endif //TRANSFER_H
