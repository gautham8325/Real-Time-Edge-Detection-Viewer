#ifndef EDGEDETECTOR_GL_RENDERER_H
#define EDGEDETECTOR_GL_RENDERER_H

#include <GLES2/gl2.h>
#include <EGL/egl.h>

class GLRenderer {
public:
    GLRenderer();
    ~GLRenderer();
    
    bool init(int width, int height);
    void updateTexture(unsigned char* data);
    void draw();
    
private:
    GLuint createShader(GLenum type, const char* source);
    GLuint createProgram(const char* vertexSource, const char* fragmentSource);
    
    GLuint mProgram;
    GLuint mTexture;
    GLint mPositionHandle;
    GLint mTexCoordHandle;
    GLint mTextureHandle;
    
    int mWidth;
    int mHeight;
};

#endif //EDGEDETECTOR_GL_RENDERER_H
