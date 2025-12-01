# USocial Project

USocial is a social media simulation project that allows users to create and manage posts, messages, and multimedia content such as audio, video, and photos. The project is implemented in C++ and demonstrates object-oriented programming principles.

## Features
- **User Management**: Create and manage different types of users (e.g., Business Users).
- **Posts**: Support for creating and displaying various types of posts (text, photo, video, audio).
- **Messaging**: Send and receive messages between users.
- **Media Handling**: Display and manage multimedia content.

## File Structure
- `Audio.cpp` / `Audio.h`: Handles audio-related functionality.
- `Video.cpp` / `Video.h`: Handles video-related functionality.
- `Photo.cpp` / `Photo.h`: Handles photo-related functionality.
- `Message.cpp` / `Message.h`: Manages user messages.
- `Post.cpp` / `Post.h`: Manages posts of various types.
- `User.cpp` / `User.h`: Defines user-related functionality.
- `USocial.cpp` / `USocial.h`: Core logic for the social media simulation.
- `main.cpp`: Entry point of the application.

## Installation
1. Clone the repository:
   ```bash
   git clone https://github.com/<USERNAME>/USocial.git
   ```
2. Navigate to the project directory:
   ```bash
   cd USocial
   ```
3. Compile the project using a C++ compiler (e.g., g++):
   ```bash
   g++ -o USocial main.cpp Audio.cpp Video.cpp Photo.cpp Message.cpp Post.cpp User.cpp USocial.cpp
   ```

## Usage
1. Run the compiled executable:
   ```bash
   ./USocial
   ```
2. Follow the on-screen instructions to interact with the simulation.

## Contributing
Contributions are welcome! Please fork the repository and submit a pull request with your changes.

## License
This project is licensed under the [MIT License](https://choosealicense.com/licenses/mit/).