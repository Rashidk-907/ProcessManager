#pragma once
#include "../../Process/include/process.hpp"
#include <memory>
#include <string>
#include <unordered_map>
#include <mutex>
class Manager {
private:
  std::mutex mut;
  std::unordered_map<std::string, std::unique_ptr<Process>> m_processes;

public:
  bool create(const std::string &name, const std::string &path,
              const std::vector<std::string> &args);

  bool stop(const std::string &name);
  bool sendInput(const std::string &name, const std::string &data);

  std::optional<std::string> getOutput(const std::string &name);

  void stopAll();

  std::vector<std::string> listAll();

  std::string status(const std::string &name);

  bool remove(const std::string &name);
};
