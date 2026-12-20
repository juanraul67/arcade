#include "Camera.h"
#include <glm/gtc/matrix_transform.hpp>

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
    this->P = calculateP();
}
void Camera::setCenter(glm::vec3 center){
    this->center = center;
    this->P = calculateP();
}
void Camera::setUp(glm::vec3 up){
    this->up = up;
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

glm::mat4 Camera::calculateP(){
    return glm::lookAt(this->eye, this->center, this->up);
}

glm::mat4 Camera::calculateV(){
    return glm::perspective(this->fovy, this->aR, this->plane.nplane, this->plane.fplane);
}