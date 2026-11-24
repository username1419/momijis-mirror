namespace Sound
{
    class SELevelManager
    {
    public:
        virtual void KeyFunctionAnchor();
        virtual ~SELevelManager();
    };
}

Sound::SELevelManager::~SELevelManager()
{
    delete[] (char*)*(void**)((char*)this + 12);
}

