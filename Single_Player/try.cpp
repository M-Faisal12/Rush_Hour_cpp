#include "dimensions.cpp"
int main() {
    if (!initAudio()) return -1;

    loadCrashSound();

    playCrashSound(); // This plays the sound

    cleanup();

    return 0;
}
