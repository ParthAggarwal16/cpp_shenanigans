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

int main() {
  auto user = std::make_shared<User>();
  auto room = std::make_shared<ChatRoom>();

  user->room = room;
  room->user = user;
  std::cout << "User owners: " << user.use_count() << '\n';
  std::cout << "Room owners: " << room.use_count() << '\n';
}
