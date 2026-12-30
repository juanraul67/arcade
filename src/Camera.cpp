#include "Camera.h"
#include <glm/gtc/matrix_transform.hpp>

Camera::Camera() {
    this->eye = glm::vec3(0.0f, 0.0f, 3.0f);
    this->center = glm::vec3(0.0f, 0.0f, 0.0f);
    this->up = glm::vec3(0.0f, 1.0f, 0.0f);
    this->fovy = 45.0f;
    this->aR = 1.0f;
    this->V = glm::lookAt(this->eye, this->center, this->up);
    this->P = glm::perspective(glm::radians(this->fovy), this->aR, 0.1f, 100.0f);
}

Camera::Camera(glm::vec3 eye, glm::vec3 center, glm::vec3 up, float fovy, float aR, Plane plane){
    this->eye = eye;
    this->center = center;
    this->up = up;

    this->fovy = fovy;
    this->aR = aR;
    this->plane = plane;

    this->P = calculateP();
    this->V = calculateV();
}

Camera::~Camera(){}

void Camera::setEye(glm::vec3 eye){
    this->eye = eye;
    this->V = calculateV();
}
void Camera::setCenter(glm::vec3 center){
    this->center = center;
    this->V = calculateV();
}
void Camera::setUp(glm::vec3 up){
    this->up = up;
    this->V = calculateV();
}

void Camera::setFovy(float fovy){
    this->fovy = fovy;
    this->P = calculateP();
}
void Camera::setAR(float aR){
    this->aR = aR;
    this->P = calculateP();
}
glm::mat4 Camera::getP(){
    return this->P;
}
glm::mat4 Camera::getV(){
    return this->V;
}
glm::vec3 Camera::getEye(){
    return this->eye;
}
glm::vec3 Camera::getCenter(){
    return this->center;
}
glm::vec3 Camera::getUp(){
    return this->up;
}
float Camera::getFovy(){
    return this->fovy;
}
glm::mat4 Camera::calculateP(){
    return glm::perspective(glm::radians(this->fovy), this->aR, this->plane.nplane, this->plane.fplane);
}

glm::mat4 Camera::calculateV(){
    return glm::lookAt(this->eye, this->center, this->up);
}