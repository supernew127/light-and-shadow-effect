#version 330 core

in vec2 texCoord;
in vec3 Norm;
in vec3 fragPos;
out vec4 finalColor;
uniform sampler2D texture1;
uniform vec3 lightPos;

void main() {
    vec3 lightColor = vec3(1.0f, 1.0f, 1.0f);
    vec3 lookPos = vec3(0.0f, 3.0f, 3.0f);

    // 环境光
    float ambientStrength = 0.1;
    vec3 ambient = ambientStrength * lightColor;

    // 漫反射
    vec3 lightFrom = normalize(lightPos - fragPos);
    float diff = max(dot(normalize(Norm), lightFrom), 0.0f);
    vec3 manFanShe = diff * lightColor;

    // 镜面反射
    float specularStrength = 0.2;
    vec3 viewDir = normalize(lookPos - fragPos);
    vec3 reflectDir =  reflect(-lightFrom, Norm);
    float spec = pow(max(dot(viewDir, reflectDir), 0.0), 32);
    vec3 specular = specularStrength * spec * lightColor;

    finalColor = vec4(ambient + manFanShe + specular, 1.0f) * texture(texture1, texCoord);
//        finalColor = vec4(fcolor, 1.0);
}
