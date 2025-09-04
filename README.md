# 环绕照亮箱子

​	一个简单的OpenGL程序，模拟在箱子的上方设置光源围着箱子进行缓慢环绕的效果。

<img src="show/presentation.gif" alt="presentation" width="50%" />

## 一、外部库(头)文件

​	glad、glfw、glm、stb_image

> 其中glfw需要利用cmake编成库，这里编成了debug版本的静态库。

## 二、文件说明

​	源代码位于`src/`中，关于着色器的操作包装成了Shader类，关于纹理的操作包装成了Texture类。

​	`resource/`中定义了一些着色器和可用的纹理图像。

​	`glfw-3.4/`和`glad/`是外部库的源代码文件。

​	`lib/`中存放编译好的glfw静态库。