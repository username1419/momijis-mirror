namespace Sound
{
    class SELevelManager
    {
    public:
        virtual ~SELevelManager();
    };
}

Sound::SELevelManager::~SELevelManager()
{
    *(void**)this = (void*)0x0064aba0;
    delete[] (char*)*(void**)((char*)this + 12);
}

