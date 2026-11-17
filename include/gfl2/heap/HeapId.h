#pragma once

// Names for the HeapId values GameSys::InitializeGameHeaps creates and
// GameSys::InitializeGlobalModules consumes.
//
// Retail passes a null name to Manager::CreateHeap for every heap it creates,
// so there is no engine-side label to recover. Each name below is taken from the
// heap's primary consumer (the full call-site survey is in
// notes/init_calltrees.md). Values are the ids exactly as retail spells
// them; they are compile-time only, so the ports keep their original bytes.
namespace gfl2
{
namespace heap
{

enum HeapIdName
{
    // Root heaps 0..3: 0/1 are the raw-block and application heaps, 2/3 are the
    // two memory regions InitializeHeapRegions builds (2 hosts the net heaps).
    HEAP_ID_SYSTEM = 0x00,  // 0x8000 MemoryRegion source, parent of heaps 4/8, RoManager static-module heap
    HEAP_ID_APPLICATION = 0x01,  // CommonApplication object, SHA-256 calculator scratch
    HEAP_ID_REGION = 0x02,  // memory region that hosts the network heaps (0x27)
    HEAP_ID_GAME = 0x03,  // memory region that hosts every game heap below
    HEAP_ID_LOADER = 0x04,  // default heap of a file-system load request with none supplied
    HEAP_ID_APP = 0x05,  // 0x2660000 bytes: App events, StartEvent, PokeList, BattleInst, Wifi init
    HEAP_ID_APP_INIT = 0x06,  // 0x5000 bytes created by GameSys::AppInit_ctor, never fetched by id
    HEAP_ID_MESSAGE = 0x07,  // print::MessageData text/entry buffers (also the message arc heap)
    HEAP_ID_RESOURCE = 0x09,  // RoManager object + event resources (Kisekae, SuperTraining, battle call)
    HEAP_ID_GAME_EVENT = 0x0a,  // gfl2::GameSys::GameEventManager::GetHeap
    HEAP_ID_EVENT = 0x0b,  // 0x452000 bytes: field scripts and the App/Field/Net event systems
    HEAP_ID_FONT = 0x0f,  // GameManager::fontHeap
    HEAP_ID_LAYOUT = 0x10,  // GameManager::layoutHeap
    HEAP_ID_SOUND = 0x11,  // Sound::Driver/Context/Player objects
    HEAP_ID_SOUND_AUX = 0x12,  // secondary sound heap: the sound thread object
    HEAP_ID_NETWORK = 0x27,  // NetLib validation, P2P, GameSync, wifi
    HEAP_ID_NETWORK_ERROR_LIST = 0x28,  // NetLib::Error::NijiNetworkErrorDialog list
    HEAP_ID_NETWORK_ERROR_DIALOG = 0x29,  // NetLib::Error::NijiNetworkErrorDialog object
    HEAP_ID_CHARA = 0x2f,  // parent of the CharaResident / DressModelResource heaps
    HEAP_ID_BATTLE_FONT = 0x30,  // battle font destination
    HEAP_ID_SAVE_DATA = 0x32,  // Savedata::SaveData object (AppInit1_ctor)
    HEAP_ID_LOCAL = -2,  // every secondary heap shares this id; the CreateHeap name string identifies it
};

} // namespace heap
} // namespace gfl2
