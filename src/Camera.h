#pragma once
#include <glm/glm.hpp>

struct Plane{
    float nplane;
    float fplane;
};


class Camera{
    public:
        Camera();
        Camera(glm::vec3 eye, glm::vec3 center, glm::vec3 up, float fovy, float aR, Plane plane);
        void setEye(glm::vec3 eye);
        void setCenter(glm::vec3 center);
        void setUp(glm::vec3 up);
        void setFovy(float fovy);
        void setAR(float aR);
        glm::mat4 getP();
        glm::mat4 getV();
        glm::vec3 getEye();
        glm::vec3 getCenter();
        glm::vec3 getUp();
        float getFovy();
        ~Camera();

    private:
        // Components for P
        float fovy;
        float aR;
        Plane plane;

        // Components for V
        glm::vec3 eye;
        glm::vec3 center;
        glm::vec3 up;

        // Matrix
        glm::mat4 V;
        glm::mat4 P;

        glm::mat4 calculateP();
        glm::mat4 calculateV();
};