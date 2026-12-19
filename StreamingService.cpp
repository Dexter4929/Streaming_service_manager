// Filename: StreamingService.cpp
// Name: Dexter Martin
// Class: CSCI 220 Programming II
// Problem Description: Implementation file for StreamingService class

#include <iostream>
#include <string>
using namespace std;
#include "StreamingService.h"

// default Constructor
StreamingService::StreamingService()
{
   isOn = false;
   totalShows = 0;
   totalEpisodes = 0;
   currentShow = -1;

   for (int i = 0; i < MAX_SHOWS; i++)
   {
      shows[i] = "";
      showEpisodes[i] = 0;
   }
}

// Mutator Functions (setters / buttons)

void StreamingService::turnOnOff()
{
   if (!isOn)
   {
      isOn = true;
      cout << "On button pressed." << endl;
      cout << "Welcome! User is logged on." << endl;
   }
   else
   {
      isOn = false;
      cout << "Off button pressed." << endl;
      cout << "User is logged off." << endl;
   }
}

void StreamingService::nextShow()
{
   if (!isOn)
   {
      cout << "Streaming service is currently OFF. Please log on first." << endl;
      return;
   }

   if (totalShows == 0)
   {
      cout << "No shows available in this streaming service." << endl;
      return;
   }

   if (currentShow < totalShows - 1)
   {
      currentShow++;
      cout << "Moved forward to next show." << endl;
   }
   else
   {
      cout << "Already at the final show. Show stays intact." << endl;
   }
   displayShow();
}

void StreamingService::previousShow()
{
   if (!isOn)
   {
      cout << "Streaming service is currently OFF. Please log on first." << endl;
      return;
   }

   if (totalShows == 0)
   {
      cout << "No shows available in this streaming service." << endl;
      return;
   }

   if (currentShow > 0)
   {
      currentShow--;
      cout << "Moved backward to previous show." << endl;
   }
   else
   {
      cout << "Already at the first show. Show stays intact." << endl;
   }
   displayShow();
}

void StreamingService::playShow()
{
   if (!isOn)
   {
      cout << "Streaming service is currently OFF. Please log on first." << endl;
      return;
   }

   if (totalShows == 0 || currentShow < 0)
   {
      cout << "No shows available to play." << endl;
   }
   else
   {
      cout << ">>> Playing Show #" << (currentShow + 1) << ": " 
           << shows[currentShow] << " (" << showEpisodes[currentShow] << " episodes) <<<" << endl;
   }
}

void StreamingService::addShow(string title, int episodes)
{
   if (!isOn)
   {
      cout << "Streaming service is OFF. Log on before adding shows." << endl;
      return;
   }

   if (totalShows < MAX_SHOWS)
   {
      shows[totalShows] = title;
      showEpisodes[totalShows] = episodes;
      totalEpisodes += episodes;
      totalShows++;

      if (totalShows == 1)
      {
         currentShow = 0;
      }

      cout << "Show \"" << title << "\" added successfully." << endl;
      displayShow();
   }
   else
   {
      cout << "Maximum number of shows reached. Cannot add more shows." << endl;
   }
}

// Accessor Functions (getters)

bool StreamingService::isTurnedOn()
{
   return isOn;
}

void StreamingService::displayShow()
{
   cout << "----------------------------------------" << endl;
   cout << "Number of shows in the favorites list: " << totalShows 
        << " / Total episodes: " << totalEpisodes << endl;

   if (currentShow >= 0 && currentShow < totalShows)
   {
      cout << "Current Show: " << (currentShow + 1) << ". " << shows[currentShow]
           << " (" << showEpisodes[currentShow] << " episodes)" << endl;
   }
   else
   {
      cout << "Current Show: None" << endl;
   }
   cout << "----------------------------------------" << endl;
}

void StreamingService::displayStrService()
{
   cout << "========================================" << endl;
   cout << "Streaming Service Information" << endl;
   cout << "Login Status:   " << (isOn ? "Logged On (ON)" : "Logged Off (OFF)") << endl;
   cout << "Total Shows:    " << totalShows << endl;  
   cout << "Total Episodes: " << totalEpisodes << endl; 
   cout << "========================================" << endl;
   cout << "Shows List:" << endl;

   if (totalShows == 0)
   {
      cout << "  (No shows stored in this streaming service)" << endl;
   }
   else
   {
      for (int i = 0; i < totalShows; i++)
      {
         cout << "  " << (i + 1) << ". " << shows[i] 
              << " [" << showEpisodes[i] << " episodes]";
         if (i == currentShow)
         {
            cout << "  <-- (Current Selection)";
         }
         cout << endl;
      }
   }        
   cout << "----------------------------------------" << endl;
}
