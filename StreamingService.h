// Filename: StreamingService.h
// Name: Dexter Martin
// Class: CSCI 220 Programming II
// Problem Description: header file for StreamingService class

#ifndef CLASS_StreamingService
#define CLASS_StreamingService

// ====================== header files ======================
#include <string>                   // for string class
using namespace std;                // for standard library

// ========================== Constants ============================
const int MAX_SHOWS = 10; // max number of shows saved in streaming service
// ========================== Class Declaration ====================
class StreamingService
{
   private:
  // private member variables 
     bool isOn; // true if logged on, false if logged off
     string shows[MAX_SHOWS]; // 10 SHOWS inside service
     int showEpisodes[MAX_SHOWS]; // 10 EPISODES inside SHOW
     int totalShows; // total shows in the streaming service
     int totalEpisodes; // total number of episodes in the streaming service
     int currentShow; // index of the current show being played

   public:
   // constructor //
      StreamingService(); // default constructor
      
      // mutator/modifiers - setters - buttons //

      void turnOnOff(); // (On/Off Button 1) 
      /* For the specified streaming service it will log on 
      if it is off; log off if it is on. */
     
      void nextShow(); // (Next Button 2)
      /* If the current show is not the final one in the list, 
      move forward to the next show; otherwise, 
      show stays in tact. */

      void previousShow(); // (Previous Button 3)
      /* If the current show is not the first one in the list, 
      moves backward to the previous show; otherwise,
      show stays intact. */

      void playShow(); // (Play Button 4)
      /* Displays the current show title and 
      total number of episodes. */

      void addShow(string title, int episodes); // (Add Button 5)
      /* Adds the new show title to the “end” of the list 
      and increments number of shows. */

      // accessor - getters - retrieve info //
      bool isTurnedOn(); 
      /* Check if streaming service is on or off */

      void displayShow();
      /* Display the current show title and
      total number of episodes. */

      void displayStrService(); 
      /* Display the entire contents of the 
      specified streaming service. */

}; // class StreamingService

#endif