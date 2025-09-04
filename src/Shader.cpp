//
// Created by Supernew on 2025/8/15.
//

#include "Shader.hpp"

Shader::Shader(const char* vertexPath, const char* fragmentPath) {
    // 文件内容读取
    std::ifstream verR, fragR;
    std::ostringstream verStr, fragStr;
    std::string verString, fragString;
    verR.exceptions(std::ifstream::failbit | std::ifstream::badbit);
    fragR.exceptions(std::ifstream::failbit | std::ifstream::badbit);
    try {
        verR.open(vertexPath);
        fragR.open(fragmentPath);
        verStr << verR.rdbuf();
        fragStr << fragR.rdbuf();
        verR.close();
        fragR.close();
        verString = verStr.str();
        fragString = fragStr.str();
    } catch (std::ifstream::failure e){
        std::cout << "ERROR::SHADER::FILE_NOT_SUCCESFULLY_READ" << std::endl;
    }
    const char* vertexSource = verString.c_str();
    const char* fragmentSource = fragString.c_str();

    // 变量定义
    int success;
    char infoLog[512];
    unsigned int verShader, fragShader;

    // 顶点着色器
    verShader = glCreateShader(GL_VERTEX_SHADER);
    glShaderSource(verShader, 1, &vertexSource, NULL);
    glCompileShader(verShader);
        // 打印编译错误（如果有的话）
    glGetShaderiv(verShader, GL_COMPILE_STATUS, &success);
    if(!success)
    {
        glGetShaderInfoLog(verShader, 512, NULL, infoLog);
        std::cout << "ERROR::SHADER::VERTEX::COMPILATION_FAILED\n" << infoLog << std::endl;
    };

    // 片段着色器
    fragShader = glCreateShader(GL_FRAGMENT_SHADER);
    glShaderSource(fragShader, 1, &fragmentSource, NULL);
    glCompileShader(fragShader);
        // 打印编译错误（如果有的话）
    glGetShaderiv(fragShader, GL_COMPILE_STATUS, &success);
    if(!success)
    {
        glGetShaderInfoLog(fragShader, 512, NULL, infoLog);
        std::cout << "ERROR::SHADER::FRAGMENT::COMPILATION_FAILED\n" << infoLog << std::endl;
    };

    // 着色器程序
    this->ID = glCreateProgram();
    glAttachShader(ID, verShader);
    glAttachShader(ID, fragShader);
    glLinkProgram(ID);
        // 打印连接错误（如果有的话）
    glGetProgramiv(ID, GL_LINK_STATUS, &success);
    if(!success)
    {
        glGetProgramInfoLog(ID, 512, NULL, infoLog);
        std::cout << "ERROR::SHADER::PROGRAM::LINKING_FAILED\n" << infoLog << std::endl;
    }

    // 程序已经有了，着色器可以作为耗材删除了
    glDeleteShader(verShader);
    glDeleteShader(fragShader);
}

void Shader::use() {
    glUseProgram(ID);
}
void Shader::del() {
    glDeleteProgram(ID);
}

// uniform工具函数
void Shader::setBool(const std::string &name, bool value) const {
    glUniform1i(glGetUniformLocation(ID, name.c_str()), (int)value);
}
void Shader::setInt(const std::string &name, int value) const {
    glUniform1i(glGetUniformLocation(ID, name.c_str()), value);
}
void Shader::setFloat(const std::string &name, float value) const {
    glUniform1f(glGetUniformLocation(ID, name.c_str()), value);
}
void Shader::setMat4(const std::string &name, glm::mat4 matrix4) const {
    glUniformMatrix4fv(glGetUniformLocation(ID, name.c_str()), 1, GL_FALSE, glm::value_ptr(matrix4));
}
void Shader::setVec3(const std::string &name, float x, float y, float z) const {
    glUniform3f(glGetUniformLocation(ID, name.c_str()), x, y, z);
}