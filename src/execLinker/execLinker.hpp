#pragma once
#include <cstdlib>
#include <sys/stat.h>
#include <string>

class ExecLinker {
public:
    ~ExecLinker();

    int link(const char* execPath);
    int unlink();
    [[nodiscard]] std::string* getPath() const { return path; };
    int execute(const char* cmd = "") const;

private:
    std::string* path = nullptr;
};