#include <iostream>
#include "EngineDevice.hpp"
#include "EngineGameObject.hpp"
#include "EngineMain.hpp"
#include "EngineCamera.hpp"
#include "EngineInputController.hpp"
#include "EngineGameObject.hpp"
namespace engine{
    EngineGameObject* beach;
    EngineGameObject* water;
    Sceen sceen("sceen");
    EngineCamera* camera;
    void start(){
        beach = sceen.CreateObject("mesh", "../assets/scenes/Beach.glb", "beach", 
            glm::vec3{10.0f, 7.0f, 14.0f}, glm::vec3{0.1f, 0.5f, 0.1f}, glm::vec3{0.f,-1.5f,3.14159f});
        water = sceen.CreateObject("tess", "../assets/scenes/Water.glb", "water", 
            glm::vec3{15.0f, 7.6f, 100.f}, glm::vec3{100.5f, 0.5f, 150.5f}, glm::vec3{0.f,-1.5f,3.14159f});
        camera = EngineCamera::CreateCamera(0, glm::vec3(-20.f, -20.f, 2.f), 
        glm::vec3{10.f, 0.f, 10.f}, glm::vec3{-0.2f, 0.5f, 0.f}, 20, 8, 30);
        EngineCamera::SetMainCamera(camera);
        EngineMain::LoadGameObjects(sceen);
        camera->far = 1000;
        camera->near = 0.1;
           InputController::SetDownInput(GLFW_KEY_W, [](){camera->viewerObject->transform.translation.z -= 0.01f;});
            InputController::SetDownInput(GLFW_KEY_S, [](){camera->viewerObject->transform.translation.z += 0.01f;});
            InputController::SetDownInput(GLFW_KEY_A, [](){camera->viewerObject->transform.translation.x -= 0.01f;});
            InputController::SetDownInput(GLFW_KEY_D, [](){camera->viewerObject->transform.translation.x += 0.01f;});
            InputController::SetDownInput(GLFW_KEY_SPACE, [](){camera->viewerObject->transform.translation.y += 0.01f;});
            InputController::SetDownInput(GLFW_KEY_LEFT_SHIFT, [](){camera->viewerObject->transform.translation.y -= 0.01f;});
    }
    void EngineMain::SetInitialMethods(){
        MakeMethodOnStart(start);
        fpsLimited = false;
        fpsMax = 60;
    }
}