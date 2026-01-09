#include <iostream>
using namespace std;
bool p1=false;
bool p2=false;
Mix_Chunk* scream = nullptr;
Mix_Chunk* passenger = nullptr;
Mix_Chunk* box = nullptr;
Mix_Chunk* fuel = nullptr;
Mix_Chunk* crash = nullptr;

void cleanupSoundSystem() {
    Mix_FreeChunk(scream);
    Mix_FreeChunk(passenger);
    Mix_FreeChunk(box);
    Mix_FreeChunk(fuel);
    Mix_FreeChunk(crash);
    Mix_CloseAudio();
    SDL_Quit();
}

void initSoundSystem() {
    if (SDL_Init(SDL_INIT_AUDIO) < 0) {
        cerr << "SDL Init Error: " << SDL_GetError() << endl;
        exit(1);
    }

    if (Mix_OpenAudio(44100, MIX_DEFAULT_FORMAT, 2, 2048) < 0) {
        cerr << "SDL_mixer Error: " << Mix_GetError() << endl;
        exit(1);
    }

    scream = Mix_LoadWAV("s.wav");
    passenger = Mix_LoadWAV("pas.wav");
    box = Mix_LoadWAV("box.wav");
    fuel = Mix_LoadWAV("fuel.wav");
    crash = Mix_LoadWAV("crash.wav");
    // crash = Mix_LoadMUS("crash.mp3");

    if (!scream || !passenger || !box || !fuel || !crash) {
        cerr << "Failed to load one or more sound files:\n";
        cerr << "SDL_mixer Error: " << Mix_GetError() << endl;
        exit(1);
    }

    atexit(cleanupSoundSystem); 
}

void playScream() {
    Mix_PlayChannel(-1, scream, 0);
}

void playPassengerPickup() {
    Mix_PlayChannel(-1, passenger, 0);
}

void playBoxSound() {
    Mix_PlayChannel(-1, box, 0);
}

void playFuelSound() {
    Mix_PlayChannel(-1, fuel, 0);
}

void playCollisionSound() {
    Mix_PlayChannel(-1, crash, 0);
}

// void playCollisionSound() {
//     if (Mix_PlayingMusic() == 0) {
//         Mix_PlayMusic(crash, 1); 
//     }
// }






















class Dimensions
{
public:
int boundry[4][4]={
    {62,52,62,762},
    {62,52,920,52},
    {920,52,920,762},
    {920,762,62,762},
};
int array[93][4]={

    {130,120,130,200},
    {130,120,210,120},
    {210,120,210,150},
    {210,150,160,150},
    {160,170,160,200},
    {160,200,130,200},

    {130,300,130,480},
    {130,480,210,480},
    {210,480,210,300},
    {210,300,130,300},

    {130,580,130,690},
    {130,690,210,690},
    {210,690,210,660},
    {210,660,160,660},
    {160,660,160,580},
    {160,580,130,580},

    {770,300,770,480},
    {770,480,850,480},
    {850,480,850,300},
    {850,300,770,300},

    {850,580,850,690},
    {850,690,770,690},
    {770,690,770,660},
    {770,660,820,660},
    {820,660,820,580},
    {820,580,850,580},

    {850,120,850,200},
    {850,120,750,120},
    {750,120,750,150},
    {750,150,820,150},
    {820,150,820,200},
    {820,200,850,200},

    {330,690,430,690},
    {430,690,430,660},
    {430,660,330,660},
    {330,660,330,690},

    {570,690,670,690},
    {670,690,670,660},
    {670,660,570,660},
    {570,660,570,690},

    {330,120,430,120},
    {430,120,430,150},
    {430,150,330,150},
    {330,150,330,120},

    {570,120,670,120},
    {670,120,670,150},
    {670,150,570,150},
    {570,150,570,120},

    {330,250,400,250},
    {400,250,400,290},
    {400,290,330,290},
    {330,290,330,250},

    {330,380,400,380},
    {400,380,400,420},
    {400,420,330,420},
    {330,420,330,380},

    {330,520,400,520},
    {400,520,400,560},
    {400,560,330,560},
    {330,560,330,520},

    {630,250,670,250},
    {670,250,670,290},
    {670,290,630,290},
    {630,290,630,250},

    {630,380,670,380},
    {670,380,670,420},
    {670,420,630,420},
    {630,420,630,380},

    {630,520,670,520},
    {670,520,670,560},
    {670,560,630,560},
    {630,560,630,520},

    {500,250,540,250},
    {540,250,540,290},
    {540,290,500,290},
    {500,290,500,250},

    {500,380,540,380},
    {540,380,540,420},
    {540,420,500,420},
    {500,420,500,380},
    
    {500,520,540,520},
    {540,520,540,560},
    {540,560,500,560},
    {500,560,500,520}

};
};