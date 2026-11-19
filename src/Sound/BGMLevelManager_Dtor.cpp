namespace Sound
{
    class BGMLevelManager
    {
    public:
        virtual ~BGMLevelManager();
    };
}

Sound::BGMLevelManager::~BGMLevelManager()
{
    *(void**)this = (void*)0x0064abb0;
    delete[] (char*)*(void**)((char*)this + 12);
}

