#include <iostream>
#include <memory>

using namespace std;

class ChatRoom;

class User {
public:
  std::shared_ptr<ChatRoom> room;

  User() { cout << "user created"; }

  ~User() { cout << "user destroyed"; }
};

class ChatRoom {
public:
  std::shared_ptr<User> user;

  ChatRoom() { cout << "chatroom created"; }

  ~ChatRoom() { cout << "chatroom destroyed"; }
};
