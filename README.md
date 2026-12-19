# Streaming_service_manager
A C++ simulation of Streaming Service management. 

# Streaming Service Manager (C++)

A console-based C++ application created for CSCI 220 (Programming II) that manages an array of 10 `StreamingService` objects. Each streaming service maintains its own login state, watchlist of up to 10 shows, episode counts, and currently selected show.

## Features
- **Multi-Service Management:** Control up to 10 independent streaming services (1–10).
- **Power/Login State:** Toggle any streaming service ON (logged on) or OFF (logged off).
- **Watchlist Management:** Add up to 10 shows per service, tracking both individual show episode counts and total episodes across the service.
- **Playback Navigation:**
  - Move forward (`Next Show`) and backward (`Previous Show`) through a service's show list with boundary checks.
  - `Play Show` to display the currently selected show and its episode count.
- **Display Options:** View the full status and show list for a single streaming service (1–10) or all 10 services at once (`0`).

## Menu Controls
| Command | Action |
| :---: | :--- |
| `1` | Log On / Off a selected service |
| `2` | Move to the next show |
| `3` | Move to the previous show |
| `4` | Play the currently selected show |
| `5` | Add a new show (title and episode count) |
| `6` | Display a specific service (`1-10`) or all services (`0`) |
| `7` | Exit the program |

## Project Structure
- `StreamingService.h` — Header file containing the `StreamingService` class declaration and `MAX_SHOWS` constant (`10`).
- `StreamingService.cpp` — Implementation file defining the default constructor, mutators (button controls), and accessor functions.
- `hold.cpp` — Driver application containing the `main()` loop, menu display, and command handling for the array of `NUM_SERVICES` (`10`) objects.

## How to Compile and Run
Using `g++`, compile the implementation and driver files together:

```bash
g++ -o streaming_app StreamingService.cpp hold.cpp
./streaming_app
