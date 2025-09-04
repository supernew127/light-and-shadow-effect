//
// Created by Supernew on 2025/8/15.
//

#ifndef TEXTURE_H
#define TEXTURE_H
#include "stb_image.h"
#include <glad/glad.h>
#include <iostream>

class Texture {
public:
    unsigned int textureID;
    Texture(const char* texturePath);
    void bind(unsigned int unit);
};



#endif //TEXTURE_H
