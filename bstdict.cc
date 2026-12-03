#include <cassert>
#include <print>
#include <string>

static int nodes_allocated = 0;

struct Node {
  std::string key;
  std::string value;
  Node *left;
  Node *right;

  Node(std::string k, std::string v)
      : key(k), value(v), left(nullptr), right(nullptr) {
    nodes_allocated++;
  }

  ~Node() { nodes_allocated--; }
};

class BST {
public:
  Node *root;

  BST() : root(nullptr) {}


  std::string get(std::string key) {
    return "";
  }

  void insert(std::string key, std::string value) {
  }
  
  void clear() {
  }

private:
};

class BSTDict {
public:
  BST tree;

  void insert(std::string key, std::string value) { tree.insert(key, value); }

  std::string get(std::string key) { return tree.get(key); }

  void clear() { tree.clear(); }
};

void run_tests() {
  BSTDict dict;

  assert(dict.get("grape") == "");
  dict.tree.root = new Node("grape", "purple");
  assert(dict.get("grape") == "purple");
  assert(nodes_allocated == 1);

  dict.insert("apple", "red");
  assert(dict.get("apple") == "red");
  assert(nodes_allocated == 2);

  dict.insert("banana", "yellow");
  assert(dict.get("banana") == "yellow");
  assert(nodes_allocated == 3);

  dict.insert("cherry", "dark red");
  assert(dict.get("cherry") == "dark red");

  dict.insert("apple", "green");
  assert(dict.get("apple") == "green");

  assert(dict.get("pineapple") == "");

  dict.clear();
  assert(dict.get("apple") == "");
  assert(dict.get("banana") == "");

  assert(nodes_allocated == 0);

  std::println("All tests passed!");
}

int main() {
  run_tests();
  return 0;
}
