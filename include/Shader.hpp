//
// Created by Supernew on 2025/8/15.
//
#ifndef SHADER_H
#define SHADER_H
#include <glad/glad.h>
#include <string>
#include <glm/glm.hpp>
#include <glm/gtc/matrix_transform.hpp>
#include <glm/gtc/type_ptr.hpp>
#include <fstream>
#include <sstream>
#include <iostream>
#include <vector>

class Shader {
public:
    unsigned int ID; // 这里的ID其实是着色器程序Program的ID
    Shader(const char* vertexPath, const char* fragmentPath);
    void use();
    void del();
    // uniform工具函数
    void setBool(const std::string &name, bool value) const;
    void setInt(const std::string &name, int value) const;
    void setFloat(const std::string &name, float value) const;
    void setMat4(const std::string &name, glm::mat4 matrix4) const;
    void setVec3(const std::string &name, float x, float y, float z) const;
};
#endif //SHADER_H
