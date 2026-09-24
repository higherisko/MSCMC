#pragma once
#include "execLinker.hpp"

class Converter {
public:
    int findFFmpeg();
private:
    ExecLinker ffmpeg;
};
