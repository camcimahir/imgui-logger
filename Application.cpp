#include "Application.h"
#include "imgui/imgui.h"
#include "Logger.h"

namespace ClassGame {
        //
        // our global variables
        //

        //
        // game starting point
        // this is called by the main render loop in main.cpp
        //
        void GameStartUp() 
        {
            // Initialize logging system
            Logger::GetInstance().Log("System Start", LogLevel::NORMAL);
            //logger.LogInfo("Game started successfully");
            //logger.LogGameEvent("Application initialized");
        }

        //
        // game render loop
        // this is called by the main render loop in main.cpp
        //
        void RenderGame() 
        {
            Logger::GetInstance().Draw("Game Log");

        }   

        //
        // end turn is called by the game code at the end of each turn
        // this is where we check for a winner
        //
        void EndOfTurn() 
        { 
        }
}
