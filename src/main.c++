#include "../engine_code/EngineMain.hpp"
#include "../engine_code/EngineSceen.hpp"
#include "../engine_code/EngineCamera.hpp"
#include <iostream>
namespace engine{
    void start(){
        Sceen sceen1("sceen1");
        EngineGameObject* forest = sceen1.CreateObject("mesh", "../assets/scenes/Forest.glb", "Forest", 
            glm::vec3{0.0f, 7.0f, 13.f}, glm::vec3{0.5f, 0.5f, 0.5f}, glm::vec3{0.f,0.f,3.14159f});
        EngineMain::LoadGameObjects(sceen1);
        EngineCamera* camera = EngineCamera::CreateCamera(0, glm::vec3(-1.f, -2.f, 2.f), 
        glm::vec3{0.f, 0.f, 0.f}, glm::vec3{-0.5f, 0.f, 0.f}, 20, 8, 30);
        EngineCamera::SetMainCamera(camera);
        camera->far = 50;
    }
    void update(){
        Sceen sceen1("sceen1");
        EngineGameObject* forest = sceen1.CreateObject("twoD", "../assets/scenes/Forest.glb", "Forest", 
            glm::vec3{0.0f, 7.0f, 13.f}, glm::vec3{0.5f, 0.5f, 0.5f}, glm::vec3{0.f,0.f,3.14159f});
        EngineMain::LoadGameObjects(sceen1);
        EngineCamera* camera = EngineCamera::CreateCamera(0, glm::vec3(-1.f, -2.f, 2.f), 
        glm::vec3{0.f, 0.f, 0.f}, glm::vec3{-0.5f, 0.f, 0.f}, 20, 8, 30);
        EngineCamera::SetMainCamera(camera);
        camera->far = 50;
    }
    void wPressed(){std::cout<<"w pressed"<<std::endl;}
    void sPressed(){std::cout<<"s pressed"<<std::endl;}
    void EngineMain::SetInitialMethods(){
        MakeMethodOnStart(start);
        MakeMethodOnUpdate(start);
        //fpsLimited = true;
        fpsMax = 60;

    
        //SetLightLevel(6.5f);
        // MakeMethodOnUpdate(update);
        // InputController::SetDownInput(GLFW_KEY_W, wPressed);
        // InputController::SetDownInput(GLFW_KEY_S, sPressed);
    }
}