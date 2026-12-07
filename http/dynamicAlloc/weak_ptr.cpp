#include <iostream>
#include <memory>

class ChatRoom;

class User {
public:
  std::shared_ptr<ChatRoom> room;

  User() { std::cout << "User created\n"; }

  ~User() { std::cout << "User destroyed\n"; }
};

class ChatRoom {
public:
  std::shared_ptr<User> user;

  ChatRoom() { std::cout << "ChatRoom created\n"; }

  ~ChatRoom() { std::cout << "ChatRoom destroyed\n"; }
};
