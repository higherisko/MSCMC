#include "execLinker.hpp"

#include <cstring>
#include <bits/error_constants.h>

ExecLinker::~ExecLinker() {
    unlink();
}

int ExecLinker::link(const char* execPath) {
    path = new std::string(execPath);

    if (execute("--version") != 0) {
        delete path;
        path = nullptr;

        return 1;
    }

    return 0;
}

int ExecLinker::unlink() {
    if (path == nullptr)
        return 1;

    delete path;
    path = nullptr;

    return 0;
}

int ExecLinker::execute(const char *cmd) const {
    if (path == nullptr)
        return 404;

    return std::system(std::string(*path + " " + cmd).c_str());

}
