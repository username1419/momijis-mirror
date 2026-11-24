namespace Sound
{
    class BGMLevelManager
    {
    public:
        virtual void KeyFunctionAnchor();
        virtual ~BGMLevelManager();
    };
}

Sound::BGMLevelManager::~BGMLevelManager()
{
    delete[] (char*)*(void**)((char*)this + 12);
}

