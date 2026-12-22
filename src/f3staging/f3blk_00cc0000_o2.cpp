#include <stdlib.h>
#include <new>
#include <new>
#include <new>
#include <new>
// src/f3staging/f3blk_00cc0000_o2.cpp: functions whose original source file is not known yet
// Compiler-made start-up code in this file: 1 function that sets static variables.

#include "../../include/layout_support.h"
#include "../../include/fnv_asm_helpers.h"

// @f3 0x00cdc090
class MemoryManager
{
  public:
    void* Allocate(unsigned int size);
};
extern MemoryManager g_memoryManager;

class FUN_00403100
{
  public:
    static void* operator new(unsigned int size)
    {
        return g_memoryManager.Allocate(size);
    }
    FUN_00403100(const char* a, const char* b);
    int unk00;
    int unk04;
    int unk08;
};

void operator delete(void* p);

extern FUN_00403100* DAT_01073410;
extern FUN_00403100* DAT_01073414;
extern FUN_00403100* DAT_01073418;
extern FUN_00403100* DAT_0107341c;
extern FUN_00403100* DAT_01073420;
extern FUN_00403100* DAT_01073424;
extern FUN_00403100* DAT_01073428;
extern FUN_00403100* DAT_0107342c;
extern char DAT_00dfa9ac[];
extern char DAT_00dfa998[];
extern char DAT_00dfa9a4[];
extern char DAT_00dfa98c[];
extern char DAT_00dfa974[];
extern char DAT_00dfa984[];
extern char DAT_00dfa968[];
extern char DAT_00dbe0d8[];
extern char DAT_00dbe0d4[];
extern char DAT_00dfa950[];
extern char DAT_00dfa960[];
extern char DAT_00dfa944[];
extern char DAT_00dfa930[];
extern char DAT_00dfa93c[];

// pdb: `dynamic initializer for 'psJoystick'' | MenuGamesettings.obj | fnv360_0822_retail, ustr, medium
void Init_psJoystick()
{
    DAT_01073410 = new FUN_00403100(DAT_00dfa9ac, DAT_00dbe0d4);
    DAT_01073414 = new FUN_00403100(DAT_00dfa998, DAT_00dfa9a4);
    DAT_01073418 = new FUN_00403100(DAT_00dfa98c, "Right");
    DAT_0107341c = new FUN_00403100(DAT_00dfa974, DAT_00dfa984);
    DAT_01073420 = new FUN_00403100(DAT_00dfa968, DAT_00dbe0d8);
    DAT_01073424 = new FUN_00403100(DAT_00dfa950, DAT_00dfa960);
    DAT_01073428 = new FUN_00403100(DAT_00dfa944, "Left");
    DAT_0107342c = new FUN_00403100(DAT_00dfa930, DAT_00dfa93c);
}

// @f3 0x00cdbe50
class GameSettingCollection;

class Setting
{
public:
    virtual ~Setting();

    const char* value;
    const char* name;
};

class SettingHeap
{
public:
    void* MemoryManager_Allocate(unsigned int size);
    void MemoryManager_Deallocate(void* memory);
};
extern SettingHeap DAT_01090a78;

template <class Collection>
class SettingT : public Setting
{
public:
    SettingT(const char* name, const char* value);
    virtual ~SettingT();

    static void* operator new(unsigned int size) throw()
    {
        return DAT_01090a78.MemoryManager_Allocate(size);
    }

    static void operator delete(void* memory)
    {
        DAT_01090a78.MemoryManager_Deallocate(memory);
    }
};

typedef SettingT<GameSettingCollection> GameSetting;

extern GameSetting* DAT_0107339c;
extern GameSetting* DAT_010733a0;
extern GameSetting* DAT_010733a4;
extern GameSetting* DAT_010733a8;
extern GameSetting* DAT_010733ac;
extern GameSetting* DAT_010733b0;
extern GameSetting* DAT_010733b4;
extern GameSetting* DAT_010733b8;
extern GameSetting* DAT_010733bc;

// pdb: `dynamic initializer for 'psMouse'' | MenuGamesettings.obj | fnv360_0822_retail, ustr, medium
void __cdecl Init_psMouse()
{
    DAT_0107339c = new GameSetting("sMouseLeftButton", "Mouse1");
    DAT_010733a0 = new GameSetting("sMouseRightButton", "Mouse2");
    DAT_010733a4 = new GameSetting("sMouseMiddleButton", "Wheel");
    DAT_010733a8 = new GameSetting("sMouseButton3", "Button 3");
    DAT_010733ac = new GameSetting("sMouseButton4", "Button 4");
    DAT_010733b0 = new GameSetting("sMouseButton5", "Button 5");
    DAT_010733b4 = new GameSetting("sMouseButton6", "Button 6");
    DAT_010733b8 = new GameSetting("sMouseButton7", "Button 7");
    DAT_010733bc = new GameSetting("sMouseButton8", "Button 8");
}

// @f3 0x00cd9c70
extern const char DAT_00db4aa0[];
extern const char DAT_00db50b0[];
extern const char DAT_00db8e9c[];
extern const char DAT_00db8ea0[];
extern const char DAT_00dc0cc8[];
extern const char DAT_00dcbab8[];
extern const char DAT_00dd7ed0[];
extern const char DAT_00dd7ed4[];
extern const char DAT_00de0230[];
extern const char DAT_00de0234[];
extern const char DAT_00de0480[];
extern const char DAT_00de04e8[];
extern const char DAT_00de2f88[];
extern const char DAT_00de2f90[];
extern const char DAT_00df2014[];
extern const char DAT_00df2da4[];
extern const char DAT_00df3740[];
extern const char DAT_00df68bc[];
extern const char DAT_00df8d94[];
extern const char DAT_00df95d0[];
extern const char DAT_00df9fd8[];
extern const char DAT_00df9fe8[];
extern const char DAT_00df9ff0[];
extern const char DAT_00df9ff8[];
extern const char DAT_00dfa008[];
extern const char DAT_00dfa010[];
extern const char DAT_00dfa01c[];
extern const char DAT_00dfa024[];
extern const char DAT_00dfa034[];
extern const char DAT_00dfa03c[];
extern const char DAT_00dfa048[];
extern const char DAT_00dfa054[];
extern const char DAT_00dfa064[];
extern const char DAT_00dfa06c[];
extern const char DAT_00dfa07c[];
extern const char DAT_00dfa080[];
extern const char DAT_00dfa090[];
extern const char DAT_00dfa098[];
extern const char DAT_00dfa0a0[];
extern const char DAT_00dfa0ac[];
extern const char DAT_00dfa0b4[];
extern const char DAT_00dfa0c0[];
extern const char DAT_00dfa0c8[];
extern const char DAT_00dfa0d0[];
extern const char DAT_00dfa0d8[];
extern const char DAT_00dfa0e0[];
extern const char DAT_00dfa0e8[];
extern const char DAT_00dfa0f0[];
extern const char DAT_00dfa0fc[];
extern const char DAT_00dfa108[];
extern const char DAT_00dfa110[];
extern const char DAT_00dfa118[];
extern const char DAT_00dfa120[];
extern const char DAT_00dfa128[];
extern const char DAT_00dfa130[];
extern const char DAT_00dfa13c[];
extern const char DAT_00dfa144[];
extern const char DAT_00dfa150[];
extern const char DAT_00dfa158[];
extern const char DAT_00dfa160[];
extern const char DAT_00dfa168[];
extern const char DAT_00dfa170[];
extern const char DAT_00dfa17c[];
extern const char DAT_00dfa188[];
extern const char DAT_00dfa190[];
extern const char DAT_00dfa19c[];
extern const char DAT_00dfa1a8[];
extern const char DAT_00dfa1b4[];
extern const char DAT_00dfa1bc[];
extern const char DAT_00dfa1cc[];
extern const char DAT_00dfa1d4[];
extern const char DAT_00dfa1e0[];
extern const char DAT_00dfa1e4[];
extern const char DAT_00dfa1f0[];
extern const char DAT_00dfa1f8[];
extern const char DAT_00dfa208[];
extern const char DAT_00dfa210[];
extern const char DAT_00dfa220[];
extern const char DAT_00dfa230[];
extern const char DAT_00dfa238[];
extern const char DAT_00dfa248[];
extern const char DAT_00dfa250[];
extern const char DAT_00dfa258[];
extern const char DAT_00dfa260[];
extern const char DAT_00dfa26c[];
extern const char DAT_00dfa274[];
extern const char DAT_00dfa284[];
extern const char DAT_00dfa290[];
extern const char DAT_00dfa2a0[];
extern const char DAT_00dfa2b0[];
extern const char DAT_00dfa2bc[];
extern const char DAT_00dfa2c4[];
extern const char DAT_00dfa2cc[];
extern const char DAT_00dfa2dc[];
extern const char DAT_00dfa2e0[];
extern const char DAT_00dfa2ec[];
extern const char DAT_00dfa2f0[];
extern const char DAT_00dfa2f8[];
extern const char DAT_00dfa2fc[];
extern const char DAT_00dfa30c[];
extern const char DAT_00dfa314[];
extern const char DAT_00dfa324[];
extern const char DAT_00dfa32c[];
extern const char DAT_00dfa338[];
extern const char DAT_00dfa344[];
extern const char DAT_00dfa34c[];
extern const char DAT_00dfa350[];
extern const char DAT_00dfa358[];
extern const char DAT_00dfa35c[];
extern const char DAT_00dfa364[];
extern const char DAT_00dfa368[];
extern const char DAT_00dfa370[];
extern const char DAT_00dfa374[];
extern const char DAT_00dfa37c[];
extern const char DAT_00dfa380[];
extern const char DAT_00dfa38c[];
extern const char DAT_00dfa390[];
extern const char DAT_00dfa39c[];
extern const char DAT_00dfa3a4[];
extern const char DAT_00dfa3b0[];
extern const char DAT_00dfa3b8[];
extern const char DAT_00dfa3c4[];
extern const char DAT_00dfa3cc[];
extern const char DAT_00dfa3d8[];
extern const char DAT_00dfa3e0[];
extern const char DAT_00dfa3ec[];
extern const char DAT_00dfa3f4[];
extern const char DAT_00dfa3fc[];
extern const char DAT_00dfa404[];
extern const char DAT_00dfa410[];
extern const char DAT_00dfa418[];
extern const char DAT_00dfa424[];
extern const char DAT_00dfa42c[];
extern const char DAT_00dfa438[];
extern const char DAT_00dfa440[];
extern const char DAT_00dfa44c[];
extern const char DAT_00dfa454[];
extern const char DAT_00dfa460[];
extern const char DAT_00dfa468[];
extern const char DAT_00dfa474[];
extern const char DAT_00dfa47c[];
extern const char DAT_00dfa488[];
extern const char DAT_00dfa490[];
extern const char DAT_00dfa49c[];
extern const char DAT_00dfa4a4[];
extern const char DAT_00dfa4b0[];
extern const char DAT_00dfa4b4[];
extern const char DAT_00dfa4bc[];
extern const char DAT_00dfa4c0[];
extern const char DAT_00dfa4c8[];
extern const char DAT_00dfa4cc[];
extern const char DAT_00dfa4d4[];
extern const char DAT_00dfa4d8[];
extern const char DAT_00dfa4e0[];
extern const char DAT_00dfa4e4[];
extern const char DAT_00dfa4ec[];
extern const char DAT_00dfa4f0[];
extern const char DAT_00dfa4f8[];
extern const char DAT_00dfa4fc[];
extern const char DAT_00dfa504[];
extern const char DAT_00dfa508[];
extern const char DAT_00dfa510[];
extern const char DAT_00dfa514[];
extern const char DAT_00dfa51c[];
extern const char DAT_00dfa520[];
extern const char DAT_00dfa528[];
extern const char DAT_00dfa52c[];
extern const char DAT_00dfa538[];
extern const char DAT_00dfa544[];
extern const char DAT_00dfa54c[];
extern const char DAT_00dfa558[];
extern const char DAT_00dfa560[];
extern const char DAT_00dfa56c[];
extern const char DAT_00dfa574[];
extern const char DAT_00dfa580[];
extern const char DAT_00dfa588[];
extern const char DAT_00dfa594[];
extern const char DAT_00dfa598[];
extern const char DAT_00dfa5a4[];
extern const char DAT_00dfa5b0[];
extern const char DAT_00dfa5b4[];
extern const char DAT_00dfa5bc[];
extern const char DAT_00dfa5c0[];
extern const char DAT_00dfa5c8[];
extern const char DAT_00dfa5d0[];
extern const char DAT_00dfa5d4[];
extern const char DAT_00dfa5dc[];
extern const char DAT_00dfa5e0[];
extern const char DAT_00dfa5e8[];
extern const char DAT_00dfa5ec[];
extern const char DAT_00dfa5f4[];
extern const char DAT_00dfa5fc[];
extern const char DAT_00dfa60c[];
extern const char DAT_00dfa618[];
extern const char DAT_00dfa620[];
extern const char DAT_00dfa62c[];
extern const char DAT_00dfa630[];
extern const char DAT_00dfa640[];
extern const char DAT_00dfa644[];
extern const char DAT_00dfa654[];
extern const char DAT_00dfa658[];
extern const char DAT_00dfa660[];
extern const char DAT_00dfa668[];
extern const char DAT_00dfa66c[];
extern const char DAT_00dfa674[];
extern const char DAT_00dfa678[];
extern const char DAT_00dfa680[];
extern const char DAT_00dfa688[];
extern const char DAT_00dfa68c[];
extern const char DAT_00dfa694[];
extern const char DAT_00dfa698[];
extern const char DAT_00dfa6a0[];
extern const char DAT_00dfa6a4[];
extern const char DAT_00dfa6ac[];
extern const char DAT_00dfa6b0[];
extern const char DAT_00dfa6b8[];
extern const char DAT_00dfa6bc[];
extern const char DAT_00dfa6c8[];
extern const char DAT_00dfa6d0[];
extern const char DAT_00dfa6dc[];
extern const char DAT_00dfa6e4[];
extern const char DAT_00dfa6f0[];
extern const char DAT_00dfa6f4[];
extern const char DAT_00dfa700[];
extern const char DAT_00dfa704[];
extern const char DAT_00dfa70c[];
extern const char DAT_00dfa710[];
extern const char DAT_00dfa718[];
extern const char DAT_00dfa71c[];
extern const char DAT_00dfa724[];
extern const char DAT_00dfa728[];
extern const char DAT_00dfa730[];
extern const char DAT_00dfa734[];
extern const char DAT_00dfa73c[];
extern const char DAT_00dfa744[];
extern const char DAT_00dfa748[];
extern const char DAT_00dfa750[];
extern const char DAT_00dfa754[];
extern const char DAT_00dfa75c[];
extern const char DAT_00dfa760[];
extern const char DAT_00dfa768[];
extern const char DAT_00dfa770[];
extern const char DAT_00dfa774[];
extern const char DAT_00dfa77c[];
extern const char DAT_00dfa780[];
extern const char DAT_00dfa788[];
extern const char DAT_00dfa794[];
extern const char DAT_00dfa7a0[];
extern const char DAT_00dfa7a4[];
extern const char DAT_00dfa7b0[];
extern const char DAT_00dfa7b4[];
extern const char DAT_00dfa7bc[];
extern const char DAT_00dfa7c4[];
extern const char DAT_00dfa7c8[];
extern const char DAT_00dfa7d0[];
extern const char DAT_00dfa7d4[];
extern const char DAT_00dfa7dc[];
extern const char DAT_00dfa7e0[];
extern const char DAT_00dfa7e8[];
extern const char DAT_00dfa7ec[];
extern const char DAT_00dfa7f4[];
extern const char DAT_00dfa7f8[];
extern const char DAT_00dfa800[];
extern const char DAT_00dfa804[];
extern const char DAT_00dfa80c[];
extern const char DAT_00dfa810[];
extern const char DAT_00dfa818[];
extern const char DAT_00dfa81c[];
extern const char DAT_00dfa824[];
extern const char DAT_00dfa828[];
extern const char DAT_00dfa830[];
extern FUN_00403100* DAT_01073524;
extern FUN_00403100* DAT_01073528;
extern FUN_00403100* DAT_0107352c;
extern FUN_00403100* DAT_01073530;
extern FUN_00403100* DAT_01073534;
extern FUN_00403100* DAT_01073538;
extern FUN_00403100* DAT_0107353c;
extern FUN_00403100* DAT_01073540;
extern FUN_00403100* DAT_01073544;
extern FUN_00403100* DAT_01073548;
extern FUN_00403100* DAT_0107354c;
extern FUN_00403100* DAT_01073550;
extern FUN_00403100* DAT_01073554;
extern FUN_00403100* DAT_01073558;
extern FUN_00403100* DAT_0107355c;
extern FUN_00403100* DAT_01073560;
extern FUN_00403100* DAT_01073564;
extern FUN_00403100* DAT_01073568;
extern FUN_00403100* DAT_0107356c;
extern FUN_00403100* DAT_01073570;
extern FUN_00403100* DAT_01073574;
extern FUN_00403100* DAT_01073578;
extern FUN_00403100* DAT_0107357c;
extern FUN_00403100* DAT_01073580;
extern FUN_00403100* DAT_01073584;
extern FUN_00403100* DAT_01073588;
extern FUN_00403100* DAT_0107358c;
extern FUN_00403100* DAT_01073590;
extern FUN_00403100* DAT_01073594;
extern FUN_00403100* DAT_01073598;
extern FUN_00403100* DAT_0107359c;
extern FUN_00403100* DAT_010735a0;
extern FUN_00403100* DAT_010735a4;
extern FUN_00403100* DAT_010735a8;
extern FUN_00403100* DAT_010735ac;
extern FUN_00403100* DAT_010735b0;
extern FUN_00403100* DAT_010735b4;
extern FUN_00403100* DAT_010735b8;
extern FUN_00403100* DAT_010735bc;
extern FUN_00403100* DAT_010735c0;
extern FUN_00403100* DAT_010735c4;
extern FUN_00403100* DAT_010735c8;
extern FUN_00403100* DAT_010735cc;
extern FUN_00403100* DAT_010735d0;
extern FUN_00403100* DAT_010735d4;
extern FUN_00403100* DAT_010735d8;
extern FUN_00403100* DAT_010735dc;
extern FUN_00403100* DAT_010735e0;
extern FUN_00403100* DAT_010735e4;
extern FUN_00403100* DAT_010735e8;
extern FUN_00403100* DAT_010735ec;
extern FUN_00403100* DAT_010735f0;
extern FUN_00403100* DAT_010735f4;
extern FUN_00403100* DAT_010735f8;
extern FUN_00403100* DAT_010735fc;
extern FUN_00403100* DAT_01073600;
extern FUN_00403100* DAT_01073604;
extern FUN_00403100* DAT_01073608;
extern FUN_00403100* DAT_0107360c;
extern FUN_00403100* DAT_01073610;
extern FUN_00403100* DAT_01073614;
extern FUN_00403100* DAT_01073618;
extern FUN_00403100* DAT_0107361c;
extern FUN_00403100* DAT_01073620;
extern FUN_00403100* DAT_01073624;
extern FUN_00403100* DAT_01073628;
extern FUN_00403100* DAT_0107362c;
extern FUN_00403100* DAT_01073630;
extern FUN_00403100* DAT_01073634;
extern FUN_00403100* DAT_01073638;
extern FUN_00403100* DAT_0107363c;
extern FUN_00403100* DAT_01073640;
extern FUN_00403100* DAT_01073644;
extern FUN_00403100* DAT_01073648;
extern FUN_00403100* DAT_0107364c;
extern FUN_00403100* DAT_01073650;
extern FUN_00403100* DAT_01073654;
extern FUN_00403100* DAT_01073658;
extern FUN_00403100* DAT_0107365c;
extern FUN_00403100* DAT_01073660;
extern FUN_00403100* DAT_01073664;
extern FUN_00403100* DAT_01073668;
extern FUN_00403100* DAT_0107366c;
extern FUN_00403100* DAT_01073670;
extern FUN_00403100* DAT_01073674;
extern FUN_00403100* DAT_01073678;
extern FUN_00403100* DAT_0107367c;
extern FUN_00403100* DAT_01073680;
extern FUN_00403100* DAT_01073684;
extern FUN_00403100* DAT_01073688;
extern FUN_00403100* DAT_0107368c;
extern FUN_00403100* DAT_01073690;
extern FUN_00403100* DAT_01073694;
extern FUN_00403100* DAT_01073698;
extern FUN_00403100* DAT_0107369c;
extern FUN_00403100* DAT_010736a0;
extern FUN_00403100* DAT_010736a4;
extern FUN_00403100* DAT_010736a8;
extern FUN_00403100* DAT_010736ac;
extern FUN_00403100* DAT_010736b0;
extern FUN_00403100* DAT_010736b4;
extern FUN_00403100* DAT_010736b8;
extern FUN_00403100* DAT_010736bc;
extern FUN_00403100* DAT_010736c0;
extern FUN_00403100* DAT_010736c4;
extern FUN_00403100* DAT_010736c8;
extern FUN_00403100* DAT_010736cc;
extern FUN_00403100* DAT_010736d0;
extern FUN_00403100* DAT_010736d4;
extern FUN_00403100* DAT_010736d8;
extern FUN_00403100* DAT_010736dc;
extern FUN_00403100* DAT_010736e0;
extern FUN_00403100* DAT_010736e4;
extern FUN_00403100* DAT_010736e8;
extern FUN_00403100* DAT_010736ec;
extern FUN_00403100* DAT_010736f0;
extern FUN_00403100* DAT_010736f4;
extern FUN_00403100* DAT_010736f8;
extern FUN_00403100* DAT_010736fc;
extern FUN_00403100* DAT_01073700;
extern FUN_00403100* DAT_01073704;
extern FUN_00403100* DAT_01073708;
extern FUN_00403100* DAT_0107370c;
extern FUN_00403100* DAT_01073710;
extern FUN_00403100* DAT_01073714;
extern FUN_00403100* DAT_01073718;
extern FUN_00403100* DAT_0107371c;
extern FUN_00403100* DAT_01073720;
extern FUN_00403100* DAT_01073724;
extern FUN_00403100* DAT_01073728;
extern FUN_00403100* DAT_0107372c;
extern FUN_00403100* DAT_01073730;
extern FUN_00403100* DAT_01073734;
extern FUN_00403100* DAT_01073738;
extern FUN_00403100* DAT_0107373c;
extern FUN_00403100* DAT_01073740;
extern FUN_00403100* DAT_01073744;
extern FUN_00403100* DAT_01073748;
extern FUN_00403100* DAT_0107374c;
extern FUN_00403100* DAT_01073750;
extern FUN_00403100* DAT_01073754;
extern FUN_00403100* DAT_01073758;
extern FUN_00403100* DAT_0107375c;
extern FUN_00403100* DAT_01073760;
extern FUN_00403100* DAT_01073764;
extern FUN_00403100* DAT_01073768;
extern FUN_00403100* DAT_0107376c;
extern FUN_00403100* DAT_01073770;
extern FUN_00403100* DAT_01073774;
extern FUN_00403100* DAT_01073778;
extern FUN_00403100* DAT_0107377c;
extern FUN_00403100* DAT_01073780;
extern FUN_00403100* DAT_01073784;
extern FUN_00403100* DAT_01073788;
extern FUN_00403100* DAT_0107378c;
extern FUN_00403100* DAT_01073790;
extern FUN_00403100* DAT_01073794;
extern FUN_00403100* DAT_01073798;
extern FUN_00403100* DAT_0107379c;
extern FUN_00403100* DAT_010737a0;
extern FUN_00403100* DAT_010737a4;
extern FUN_00403100* DAT_010737a8;
extern FUN_00403100* DAT_010737ac;
extern FUN_00403100* DAT_010737b0;
extern FUN_00403100* DAT_010737b4;
extern FUN_00403100* DAT_010737b8;
extern FUN_00403100* DAT_010737bc;
extern FUN_00403100* DAT_010737c0;
extern FUN_00403100* DAT_010737c4;
extern FUN_00403100* DAT_010737c8;
extern FUN_00403100* DAT_010737cc;
extern FUN_00403100* DAT_010737d0;
extern FUN_00403100* DAT_010737d4;
extern FUN_00403100* DAT_010737d8;
extern FUN_00403100* DAT_010737dc;
extern FUN_00403100* DAT_010737e0;
extern FUN_00403100* DAT_010737e4;
extern FUN_00403100* DAT_010737e8;
extern FUN_00403100* DAT_010737ec;
extern FUN_00403100* DAT_010737f0;
extern FUN_00403100* DAT_010737f4;
extern FUN_00403100* DAT_010737f8;
extern FUN_00403100* DAT_010737fc;
extern FUN_00403100* DAT_01073800;
extern FUN_00403100* DAT_01073804;
extern FUN_00403100* DAT_01073808;
extern FUN_00403100* DAT_0107380c;
extern FUN_00403100* DAT_01073810;
extern FUN_00403100* DAT_01073814;
extern FUN_00403100* DAT_01073818;
extern FUN_00403100* DAT_0107381c;
extern FUN_00403100* DAT_01073820;
extern FUN_00403100* DAT_01073824;
extern FUN_00403100* DAT_01073828;
extern FUN_00403100* DAT_0107382c;
extern FUN_00403100* DAT_01073830;
extern FUN_00403100* DAT_01073834;
extern FUN_00403100* DAT_01073838;
extern FUN_00403100* DAT_0107383c;
extern FUN_00403100* DAT_01073840;
extern FUN_00403100* DAT_01073844;
extern FUN_00403100* DAT_01073848;
extern FUN_00403100* DAT_0107384c;
extern FUN_00403100* DAT_01073850;
extern FUN_00403100* DAT_01073854;
extern FUN_00403100* DAT_01073858;
extern FUN_00403100* DAT_0107385c;
extern FUN_00403100* DAT_01073860;
extern FUN_00403100* DAT_01073864;
extern FUN_00403100* DAT_01073868;
extern FUN_00403100* DAT_0107386c;
extern FUN_00403100* DAT_01073870;
extern FUN_00403100* DAT_01073874;
extern FUN_00403100* DAT_01073878;
extern FUN_00403100* DAT_0107387c;
extern FUN_00403100* DAT_01073880;
extern FUN_00403100* DAT_01073884;
extern FUN_00403100* DAT_01073888;
extern FUN_00403100* DAT_0107388c;
extern FUN_00403100* DAT_01073890;
extern FUN_00403100* DAT_01073894;
extern FUN_00403100* DAT_01073898;
extern FUN_00403100* DAT_0107389c;
extern FUN_00403100* DAT_010738a0;
extern FUN_00403100* DAT_010738a4;
extern FUN_00403100* DAT_010738a8;
extern FUN_00403100* DAT_010738ac;
extern FUN_00403100* DAT_010738b0;
extern FUN_00403100* DAT_010738b4;
extern FUN_00403100* DAT_010738b8;
extern FUN_00403100* DAT_010738bc;
extern FUN_00403100* DAT_010738c0;
extern FUN_00403100* DAT_010738c4;
extern FUN_00403100* DAT_010738c8;
extern FUN_00403100* DAT_010738cc;
extern FUN_00403100* DAT_010738d0;
extern FUN_00403100* DAT_010738d4;
namespace f3m_00cd9c70 {
class SettingsHeap { public: void* MemoryManager_Allocate(unsigned); };


// pdb: `dynamic initializer for 'psKeyboard'' | MenuGamesettings.obj | fnv360_0822_retail, ustr, medium
void __cdecl Init_psKeyboard()
{
    DAT_01073524 = new FUN_00403100(DAT_00dfa828, DAT_00dfa830);
    DAT_01073528 = new FUN_00403100(DAT_00dfa81c, DAT_00dfa824);
    DAT_0107352c = new FUN_00403100(DAT_00dfa810, DAT_00dfa818);
    DAT_01073530 = new FUN_00403100(DAT_00dfa804, DAT_00dfa80c);
    DAT_01073534 = new FUN_00403100(DAT_00dfa7f8, DAT_00dfa800);
    DAT_01073538 = new FUN_00403100(DAT_00dfa7ec, DAT_00dfa7f4);
    DAT_0107353c = new FUN_00403100(DAT_00dfa7e0, DAT_00dfa7e8);
    DAT_01073540 = new FUN_00403100(DAT_00dfa7d4, DAT_00dfa7dc);
    DAT_01073544 = new FUN_00403100(DAT_00dfa7c8, DAT_00dfa7d0);
    DAT_01073548 = new FUN_00403100(DAT_00dfa7bc, DAT_00dfa7c4);
    DAT_0107354c = new FUN_00403100(DAT_00dfa7b4, DAT_00dc0cc8);
    DAT_01073550 = new FUN_00403100(DAT_00dfa7a4, DAT_00dfa7b0);
    DAT_01073554 = new FUN_00403100(DAT_00dfa794, DAT_00dfa7a0);
    DAT_01073558 = new FUN_00403100(DAT_00dfa780, DAT_00dfa788);
    DAT_0107355c = new FUN_00403100(DAT_00dfa774, DAT_00dfa77c);
    DAT_01073560 = new FUN_00403100(DAT_00dfa768, DAT_00dfa770);
    DAT_01073564 = new FUN_00403100(DAT_00dfa760, DAT_00dcbab8);
    DAT_01073568 = new FUN_00403100(DAT_00dfa754, DAT_00dfa75c);
    DAT_0107356c = new FUN_00403100(DAT_00dfa748, DAT_00dfa750);
    DAT_01073570 = new FUN_00403100(DAT_00dfa73c, DAT_00dfa744);
    DAT_01073574 = new FUN_00403100(DAT_00dfa734, DAT_00db8ea0);
    DAT_01073578 = new FUN_00403100(DAT_00dfa728, DAT_00dfa730);
    DAT_0107357c = new FUN_00403100(DAT_00dfa71c, DAT_00dfa724);
    DAT_01073580 = new FUN_00403100(DAT_00dfa710, DAT_00dfa718);
    DAT_01073584 = new FUN_00403100(DAT_00dfa704, DAT_00dfa70c);
    DAT_01073588 = new FUN_00403100(DAT_00dfa6f4, DAT_00dfa700);
    DAT_0107358c = new FUN_00403100(DAT_00dfa6e4, DAT_00dfa6f0);
    DAT_01073590 = new FUN_00403100(DAT_00dfa6d0, DAT_00dfa6dc);
    DAT_01073594 = new FUN_00403100(DAT_00dfa6bc, DAT_00dfa6c8);
    DAT_01073598 = new FUN_00403100(DAT_00dfa6b0, DAT_00dfa6b8);
    DAT_0107359c = new FUN_00403100(DAT_00dfa6a4, DAT_00dfa6ac);
    DAT_010735a0 = new FUN_00403100(DAT_00dfa698, DAT_00dfa6a0);
    DAT_010735a4 = new FUN_00403100(DAT_00dfa68c, DAT_00dfa694);
    DAT_010735a8 = new FUN_00403100(DAT_00dfa680, DAT_00dfa688);
    DAT_010735ac = new FUN_00403100(DAT_00dfa678, DAT_00dd7ed0);
    DAT_010735b0 = new FUN_00403100(DAT_00dfa66c, DAT_00dfa674);
    DAT_010735b4 = new FUN_00403100(DAT_00dfa660, DAT_00dfa668);
    DAT_010735b8 = new FUN_00403100(DAT_00dfa658, DAT_00dd7ed4);
    DAT_010735bc = new FUN_00403100(DAT_00dfa644, DAT_00dfa654);
    DAT_010735c0 = new FUN_00403100(DAT_00dfa630, DAT_00dfa640);
    DAT_010735c4 = new FUN_00403100(DAT_00dfa620, DAT_00dfa62c);
    DAT_010735c8 = new FUN_00403100(DAT_00dfa60c, DAT_00dfa618);
    DAT_010735cc = new FUN_00403100(DAT_00dfa5fc, DAT_00db4aa0);
    DAT_010735d0 = new FUN_00403100(DAT_00dfa5f4, DAT_00de0230);
    DAT_010735d4 = new FUN_00403100(DAT_00dfa5ec, DAT_00de0234);
    DAT_010735d8 = new FUN_00403100(DAT_00dfa5e0, DAT_00dfa5e8);
    DAT_010735dc = new FUN_00403100(DAT_00dfa5d4, DAT_00dfa5dc);
    DAT_010735e0 = new FUN_00403100(DAT_00dfa5c8, DAT_00dfa5d0);
    DAT_010735e4 = new FUN_00403100(DAT_00dfa5c0, DAT_00db8e9c);
    DAT_010735e8 = new FUN_00403100(DAT_00dfa5b4, DAT_00dfa5bc);
    DAT_010735ec = new FUN_00403100(DAT_00dfa5a4, DAT_00dfa5b0);
    DAT_010735f0 = new FUN_00403100(DAT_00dfa598, DAT_00de0480);
    DAT_010735f4 = new FUN_00403100(DAT_00dfa588, DAT_00dfa594);
    DAT_010735f8 = new FUN_00403100(DAT_00dfa574, DAT_00dfa580);
    DAT_010735fc = new FUN_00403100(DAT_00dfa560, DAT_00dfa56c);
    DAT_01073600 = new FUN_00403100(DAT_00dfa54c, DAT_00dfa558);
    DAT_01073604 = new FUN_00403100(DAT_00dfa538, DAT_00dfa544);
    DAT_01073608 = new FUN_00403100(DAT_00dfa52c, DAT_00df3740);
    DAT_0107360c = new FUN_00403100(DAT_00dfa520, DAT_00dfa528);
    DAT_01073610 = new FUN_00403100(DAT_00dfa514, DAT_00dfa51c);
    DAT_01073614 = new FUN_00403100(DAT_00dfa508, DAT_00dfa510);
    DAT_01073618 = new FUN_00403100(DAT_00dfa4fc, DAT_00dfa504);
    DAT_0107361c = new FUN_00403100(DAT_00dfa4f0, DAT_00dfa4f8);
    DAT_01073620 = new FUN_00403100(DAT_00dfa4e4, DAT_00dfa4ec);
    DAT_01073624 = new FUN_00403100(DAT_00dfa4d8, DAT_00dfa4e0);
    DAT_01073628 = new FUN_00403100(DAT_00dfa4cc, DAT_00dfa4d4);
    DAT_0107362c = new FUN_00403100(DAT_00dfa4c0, DAT_00dfa4c8);
    DAT_01073630 = new FUN_00403100(DAT_00dfa4b4, DAT_00dfa4bc);
    DAT_01073634 = new FUN_00403100(DAT_00dfa4a4, DAT_00dfa4b0);
    DAT_01073638 = new FUN_00403100(DAT_00dfa490, DAT_00dfa49c);
    DAT_0107363c = new FUN_00403100(DAT_00dfa47c, DAT_00dfa488);
    DAT_01073640 = new FUN_00403100(DAT_00dfa468, DAT_00dfa474);
    DAT_01073644 = new FUN_00403100(DAT_00dfa454, DAT_00dfa460);
    DAT_01073648 = new FUN_00403100(DAT_00dfa440, DAT_00dfa44c);
    DAT_0107364c = new FUN_00403100(DAT_00dfa42c, DAT_00dfa438);
    DAT_01073650 = new FUN_00403100(DAT_00dfa418, DAT_00dfa424);
    DAT_01073654 = new FUN_00403100(DAT_00dfa404, DAT_00dfa410);
    DAT_01073658 = new FUN_00403100(DAT_00dfa3f4, DAT_00dfa3fc);
    DAT_0107365c = new FUN_00403100(DAT_00dfa3e0, DAT_00dfa3ec);
    DAT_01073660 = new FUN_00403100(DAT_00dfa3cc, DAT_00dfa3d8);
    DAT_01073664 = new FUN_00403100(DAT_00dfa3b8, DAT_00dfa3c4);
    DAT_01073668 = new FUN_00403100(DAT_00dfa3a4, DAT_00dfa3b0);
    DAT_0107366c = new FUN_00403100(DAT_00dfa390, DAT_00dfa39c);
    DAT_01073670 = 0;
    DAT_01073674 = 0;
    DAT_01073678 = new FUN_00403100(DAT_00dfa380, DAT_00dfa38c);
    DAT_0107367c = new FUN_00403100(DAT_00dfa374, DAT_00dfa37c);
    DAT_01073680 = new FUN_00403100(DAT_00dfa368, DAT_00dfa370);
    DAT_01073684 = 0;
    DAT_01073688 = 0;
    DAT_0107368c = 0;
    DAT_01073690 = 0;
    DAT_01073694 = 0;
    DAT_01073698 = 0;
    DAT_0107369c = 0;
    DAT_010736a0 = 0;
    DAT_010736a4 = 0;
    DAT_010736a8 = 0;
    DAT_010736ac = 0;
    DAT_010736b0 = new FUN_00403100(DAT_00dfa35c, DAT_00dfa364);
    DAT_010736b4 = new FUN_00403100(DAT_00dfa350, DAT_00dfa358);
    DAT_010736b8 = new FUN_00403100(DAT_00dfa344, DAT_00dfa34c);
    DAT_010736bc = 0;
    DAT_010736c0 = 0;
    DAT_010736c4 = 0;
    DAT_010736c8 = 0;
    DAT_010736cc = 0;
    DAT_010736d0 = 0;
    DAT_010736d4 = 0;
    DAT_010736d8 = 0;
    DAT_010736dc = 0;
    DAT_010736e0 = 0;
    DAT_010736e4 = 0;
    DAT_010736e8 = 0;
    DAT_010736ec = new FUN_00403100(DAT_00dfa338, DAT_00dfa594);
    DAT_010736f0 = 0;
    DAT_010736f4 = 0;
    DAT_010736f8 = 0;
    DAT_010736fc = 0;
    DAT_01073700 = 0;
    DAT_01073704 = 0;
    DAT_01073708 = 0;
    DAT_0107370c = 0;
    DAT_01073710 = 0;
    DAT_01073714 = 0;
    DAT_01073718 = new FUN_00403100(DAT_00dfa32c, DAT_00dfa39c);
    DAT_0107371c = 0;
    DAT_01073720 = 0;
    DAT_01073724 = 0;
    DAT_01073728 = 0;
    DAT_0107372c = 0;
    DAT_01073730 = 0;
    DAT_01073734 = 0;
    DAT_01073738 = 0;
    DAT_0107373c = 0;
    DAT_01073740 = 0;
    DAT_01073744 = 0;
    DAT_01073748 = 0;
    DAT_0107374c = 0;
    DAT_01073750 = 0;
    DAT_01073754 = new FUN_00403100(DAT_00dfa314, DAT_00dfa324);
    DAT_01073758 = 0;
    DAT_0107375c = 0;
    DAT_01073760 = new FUN_00403100(DAT_00dfa2fc, DAT_00dfa30c);
    DAT_01073764 = new FUN_00403100(DAT_00dfa2f0, DAT_00dfa2f8);
    DAT_01073768 = new FUN_00403100(DAT_00dfa2e0, DAT_00dfa2ec);
    DAT_0107376c = new FUN_00403100(DAT_00dfa2cc, DAT_00dfa2dc);
    DAT_01073770 = 0;
    DAT_01073774 = new FUN_00403100(DAT_00dfa2bc, DAT_00dfa2c4);
    DAT_01073778 = 0;
    DAT_0107377c = new FUN_00403100(DAT_00dfa2a0, DAT_00dfa2b0);
    DAT_01073780 = 0;
    DAT_01073784 = new FUN_00403100(DAT_00dfa290, DAT_00df2014);
    DAT_01073788 = 0;
    DAT_0107378c = 0;
    DAT_01073790 = new FUN_00403100(DAT_00dfa274, DAT_00dfa284);
    DAT_01073794 = new FUN_00403100(DAT_00dfa260, DAT_00dfa26c);
    DAT_01073798 = 0;
    DAT_0107379c = 0;
    DAT_010737a0 = new FUN_00403100(DAT_00dfa250, DAT_00dfa258);
    DAT_010737a4 = new FUN_00403100(DAT_00dfa238, DAT_00dfa248);
    DAT_010737a8 = new FUN_00403100(DAT_00dfa220, DAT_00dfa230);
    DAT_010737ac = 0;
    DAT_010737b0 = new FUN_00403100(DAT_00dfa210, DAT_00dfa2c4);
    DAT_010737b4 = 0;
    DAT_010737b8 = 0;
    DAT_010737bc = 0;
    DAT_010737c0 = 0;
    DAT_010737c4 = 0;
    DAT_010737c8 = 0;
    DAT_010737cc = 0;
    DAT_010737d0 = 0;
    DAT_010737d4 = 0;
    DAT_010737d8 = new FUN_00403100(DAT_00dfa1f8, DAT_00dfa208);
    DAT_010737dc = 0;
    DAT_010737e0 = new FUN_00403100(DAT_00dfa1e4, DAT_00dfa1f0);
    DAT_010737e4 = 0;
    DAT_010737e8 = new FUN_00403100(DAT_00dfa1d4, DAT_00dfa1e0);
    DAT_010737ec = new FUN_00403100(DAT_00dfa1bc, DAT_00dfa1cc);
    DAT_010737f0 = 0;
    DAT_010737f4 = new FUN_00403100(DAT_00dfa1a8, DAT_00dfa1b4);
    DAT_010737f8 = 0;
    DAT_010737fc = new FUN_00403100(DAT_00dfa190, DAT_00dfa19c);
    DAT_01073800 = new FUN_00403100(DAT_00dfa17c, DAT_00dfa188);
    DAT_01073804 = 0;
    DAT_01073808 = 0;
    DAT_0107380c = 0;
    DAT_01073810 = 0;
    DAT_01073814 = 0;
    DAT_01073818 = 0;
    DAT_0107381c = 0;
    DAT_01073820 = 0;
    DAT_01073824 = 0;
    DAT_01073828 = 0;
    DAT_0107382c = 0;
    DAT_01073830 = 0;
    DAT_01073834 = new FUN_00403100(DAT_00dfa170, DAT_00df68bc);
    DAT_01073838 = 0;
    DAT_0107383c = new FUN_00403100(DAT_00dfa160, DAT_00dfa168);
    DAT_01073840 = new FUN_00403100(DAT_00dfa158, DAT_00dbe0d4);
    DAT_01073844 = new FUN_00403100(DAT_00dfa144, DAT_00dfa150);
    DAT_01073848 = 0;
    DAT_0107384c = new FUN_00403100(DAT_00dfa13c, DAT_00de2f90);
    DAT_01073850 = 0;
    DAT_01073854 = new FUN_00403100(DAT_00dfa130, DAT_00de2f88);
    DAT_01073858 = 0;
    DAT_0107385c = new FUN_00403100(DAT_00dfa128, DAT_00de04e8);
    DAT_01073860 = new FUN_00403100(DAT_00dfa120, DAT_00dbe0d8);
    DAT_01073864 = new FUN_00403100(DAT_00dfa110, DAT_00dfa118);
    DAT_01073868 = new FUN_00403100(DAT_00dfa0fc, DAT_00dfa108);
    DAT_0107386c = new FUN_00403100(DAT_00dfa0f0, DAT_00df8d94);
    DAT_01073870 = 0;
    DAT_01073874 = 0;
    DAT_01073878 = 0;
    DAT_0107387c = 0;
    DAT_01073880 = 0;
    DAT_01073884 = 0;
    DAT_01073888 = 0;
    DAT_0107388c = new FUN_00403100(DAT_00dfa0e0, DAT_00dfa0e8);
    DAT_01073890 = new FUN_00403100(DAT_00dfa0d0, DAT_00dfa0d8);
    DAT_01073894 = new FUN_00403100(DAT_00dfa0c0, DAT_00dfa0c8);
    DAT_01073898 = new FUN_00403100(DAT_00dfa0b4, DAT_00db50b0);
    DAT_0107389c = new FUN_00403100(DAT_00dfa0a0, DAT_00dfa0ac);
    DAT_010738a0 = 0;
    DAT_010738a4 = 0;
    DAT_010738a8 = 0;
    DAT_010738ac = new FUN_00403100(DAT_00dfa090, DAT_00dfa098);
    DAT_010738b0 = 0;
    DAT_010738b4 = new FUN_00403100(DAT_00dfa080, DAT_00df95d0);
    DAT_010738b8 = new FUN_00403100(DAT_00dfa06c, DAT_00dfa07c);
    DAT_010738bc = new FUN_00403100(DAT_00dfa054, DAT_00dfa064);
    DAT_010738c0 = new FUN_00403100(DAT_00dfa03c, DAT_00dfa048);
    DAT_010738c4 = new FUN_00403100(DAT_00dfa024, DAT_00dfa034);
    DAT_010738c8 = new FUN_00403100(DAT_00dfa010, DAT_00dfa01c);
    DAT_010738cc = new FUN_00403100(DAT_00df9ff8, DAT_00dfa008);
    DAT_010738d0 = new FUN_00403100(DAT_00df9fe8, DAT_00df9ff0);
    DAT_010738d4 = new FUN_00403100(DAT_00df9fd8, DAT_00df2da4);
}
}   // namespace f3m_00cd9c70

// @f3 0x00cdd120
extern char DAT_00dfb134[];
extern char DAT_00dfb118[];
extern char DAT_00dfb104[];
extern char DAT_00dfb0ec[];
extern char DAT_00dfb0d8[];
extern char DAT_00dfb0c0[];
extern char DAT_00dfb0b8[];
extern char DAT_00dfb09c[];
extern char DAT_00dfb08c[];
extern char DAT_00dfb06c[];
extern char DAT_00dfb064[];
extern char DAT_00dfb04c[];
extern char DAT_00dfb040[];
extern char DAT_00dfb024[];
extern char DAT_00dfb014[];
extern char DAT_00dfaff4[];
extern char DAT_00dfafe4[];
extern char DAT_00dfafc8[];
extern char DAT_00dfafbc[];
extern char DAT_00dfafa0[];
extern char DAT_00dfaf98[];
extern char DAT_00dfaf7c[];
extern char DAT_00dbb564[];
extern char DAT_00dfaf64[];
extern FUN_00403100* DAT_01073368;
extern FUN_00403100* DAT_0107336c;
extern FUN_00403100* DAT_01073370;
extern FUN_00403100* DAT_01073374;
extern FUN_00403100* DAT_01073378;
extern FUN_00403100* DAT_0107337c;
extern FUN_00403100* DAT_01073380;
extern FUN_00403100* DAT_01073384;
extern FUN_00403100* DAT_01073388;
extern FUN_00403100* DAT_0107338c;
extern FUN_00403100* DAT_01073390;
extern FUN_00403100* DAT_01073394;
extern int DAT_01073398;
namespace f3m_00cdd120 {
// pdb: `dynamic initializer for 'psWeaponTypes'' | MenuGamesettings.obj | fnv360_0822_retail, ustr, medium
void Init_psWeaponTypes()
{
    DAT_01073368 = new FUN_00403100(DAT_00dfb118, DAT_00dfb134);
    DAT_0107336c = new FUN_00403100(DAT_00dfb0ec, DAT_00dfb104);
    DAT_01073370 = new FUN_00403100(DAT_00dfb0c0, DAT_00dfb0d8);
    DAT_01073374 = new FUN_00403100(DAT_00dfb09c, DAT_00dfb0b8);
    DAT_01073378 = new FUN_00403100(DAT_00dfb06c, DAT_00dfb08c);
    DAT_0107337c = new FUN_00403100(DAT_00dfb04c, DAT_00dfb064);
    DAT_01073380 = new FUN_00403100(DAT_00dfb024, DAT_00dfb040);
    DAT_01073384 = new FUN_00403100(DAT_00dfaff4, DAT_00dfb014);
    DAT_01073388 = new FUN_00403100(DAT_00dfafc8, DAT_00dfafe4);
    DAT_0107338c = new FUN_00403100(DAT_00dfafa0, DAT_00dfafbc);
    DAT_01073390 = new FUN_00403100(DAT_00dfaf7c, DAT_00dfaf98);
    DAT_01073394 = new FUN_00403100(DAT_00dfaf64, DAT_00dbb564);
    DAT_01073398 = 0;
}
}   // namespace f3m_00cdd120

// @f3 0x00cd9b30
extern GameSetting* DAT_01073954;
extern GameSetting* DAT_01073958;
extern GameSetting* DAT_0107395c;
extern GameSetting* DAT_01073960;
namespace f3m_00cd9b30 {

// pdb: `dynamic initializer for 'psDevice'' | MenuGamesettings.obj | fnv360_0822_retail, ustr, medium
void __cdecl Init_psDevice()
{
    DAT_01073954 = new GameSetting("sDeviceKeyboard", "Keyboard");
    DAT_01073958 = new GameSetting("sDeviceMouse", "Mouse");
    DAT_0107395c = new GameSetting("sDeviceJoystick", "Joystick");
    DAT_01073960 = new GameSetting("sDeviceGamepad", "Xbox 360 Controller");
}
}   // namespace f3m_00cd9b30

// @f3 0x00cdd420
namespace f3m_00cdd420 {


class SettingsHeap { public: void* MemoryManager_Allocate(unsigned int); };
extern SettingsHeap DAT_01090a78;

class FUN_00403100 {
public:
    void* unk00;
    const char* value04;
    const char* name08;
    FUN_00403100(const char* name, const char* value);
    static void* operator new(size_t bytes) { return DAT_01090a78.MemoryManager_Allocate(bytes); }
};

extern FUN_00403100* DAT_010733c4;
extern FUN_00403100* DAT_010733c8;
extern FUN_00403100* DAT_010733cc;
extern FUN_00403100* DAT_010733d0;
extern FUN_00403100* DAT_010733d4;
extern FUN_00403100* DAT_010733d8;
extern FUN_00403100* DAT_010733dc;
extern FUN_00403100* DAT_010733e0;
extern FUN_00403100* DAT_010733e4;
extern FUN_00403100* DAT_010733e8;
extern FUN_00403100* DAT_010733ec;
extern FUN_00403100* DAT_010733f0;
extern FUN_00403100* DAT_010733f4;
extern FUN_00403100* DAT_010733f8;
extern FUN_00403100* DAT_010733fc;
extern FUN_00403100* DAT_01073400;
extern FUN_00403100* DAT_01073404;
extern FUN_00403100* DAT_01073408;
extern FUN_00403100* DAT_0107340c;

// pdb: `dynamic initializer for 'psTargetTypes'' | MenuGamesettings.obj | fnv360_0822_retail, ustr, medium
void Init_psTargetTypes()
{
    DAT_010733c4 = new FUN_00403100("sTargetTypeTake", "Take");
    DAT_010733c8 = new FUN_00403100("sTargetTypeOpen", "Open");
    DAT_010733cc = new FUN_00403100("sTargetTypeSit", "Sit");
    DAT_010733d0 = new FUN_00403100("sTargetTypeActivate", "Activate");
    DAT_010733d4 = new FUN_00403100("sTargetTypeSleep", "Sleep");
    DAT_010733d8 = new FUN_00403100("sTargetTypeRead", "Read");
    DAT_010733dc = new FUN_00403100("sTargetTypeTalk", "Talk");
    DAT_010733e0 = new FUN_00403100("sTargetTypeOpenDoor", "Open");
    DAT_010733e4 = new FUN_00403100("sTargetTypeHorse", "Ride");
    DAT_010733e8 = new FUN_00403100("sTargetTypeCrown", "Talk");
    DAT_010733ec = new FUN_00403100("sTargetTypeVampire", "Feed/Talk");
    DAT_010733f0 = new FUN_00403100("sTargetTypeEquip", "Equip");
    DAT_010733f4 = new FUN_00403100("sTargetTypeUnequip", "Unequip");
    DAT_010733f8 = new FUN_00403100("sTargetTypeDrink", "Drink");
    DAT_010733fc = new FUN_00403100("sTargetTypeEat", "Eat");
    DAT_01073400 = new FUN_00403100("sTargetTypeRecharge", "Recharge");
    DAT_01073404 = new FUN_00403100("sTargetTypeBrew", "Brew");
    DAT_01073408 = new FUN_00403100("sTargetTypeApply", "Apply");
    DAT_0107340c = new FUN_00403100("sTargetTypeRepair", "Repair");
}
}   // namespace f3m_00cdd420

// @f3 0x00cd94a0
namespace f3m_00cd94a0 {


class SettingsHeap { public: void* MemoryManager_Allocate(unsigned int); };
extern SettingsHeap DAT_01090a78;

class FUN_00403100 {
public:
    void* unk00;
    const char* value04;
    const char* name08;
    FUN_00403100(const char* name, const char* value);
    static void* operator new(size_t bytes) { return DAT_01090a78.MemoryManager_Allocate(bytes); }
};

extern FUN_00403100* DAT_01073430;
extern FUN_00403100* DAT_01073434;
extern FUN_00403100* DAT_01073438;
extern FUN_00403100* DAT_0107343c;
extern FUN_00403100* DAT_01073440;
extern FUN_00403100* DAT_01073444;
extern FUN_00403100* DAT_01073448;
extern FUN_00403100* DAT_0107344c;
extern FUN_00403100* DAT_01073450;
extern FUN_00403100* DAT_01073454;
extern FUN_00403100* DAT_01073458;
extern FUN_00403100* DAT_0107345c;
extern FUN_00403100* DAT_01073460;
extern FUN_00403100* DAT_01073464;
extern FUN_00403100* DAT_01073468;
extern FUN_00403100* DAT_0107346c;
extern FUN_00403100* DAT_01073470;
extern FUN_00403100* DAT_01073474;
extern FUN_00403100* DAT_01073478;
extern FUN_00403100* DAT_0107347c;
extern FUN_00403100* DAT_01073480;
extern FUN_00403100* DAT_01073484;
extern FUN_00403100* DAT_01073488;
extern FUN_00403100* DAT_0107348c;
extern FUN_00403100* DAT_01073490;
extern FUN_00403100* DAT_01073494;
extern FUN_00403100* DAT_01073498;
extern FUN_00403100* DAT_0107349c;

// pdb: `dynamic initializer for 'psUserActions'' | MenuGamesettings.obj | fnv360_0822_retail, ustr, low, conflict (skyrim: UserEvents::UserEvents)
void FUN_00cd94a0()
{
    DAT_01073430 = new FUN_00403100("sUActnForward", "Forward");
    DAT_01073434 = new FUN_00403100("sUActnBack", "Back");
    DAT_01073438 = new FUN_00403100("sUActnSldleft", "Strafe Left");
    DAT_0107343c = new FUN_00403100("sUActnSldright", "Strafe Right");
    DAT_01073440 = new FUN_00403100("sUActnUse", "Attack");
    DAT_01073444 = new FUN_00403100("sUActnActivate", "Activate");
    DAT_01073448 = new FUN_00403100("sUActnBlock", "Block");
    DAT_0107344c = new FUN_00403100("sUActnRdyitem", "Ready/Reload");
    DAT_01073450 = new FUN_00403100("sUActnCrouch", "Sneak");
    DAT_01073454 = new FUN_00403100("sUActnRun", "Run");
    DAT_01073458 = new FUN_00403100("sUActnTogglerun", "Always Run");
    DAT_0107345c = new FUN_00403100("sUActnAutomove", "Auto Move");
    DAT_01073460 = new FUN_00403100("sUActnJump", "Jump");
    DAT_01073464 = new FUN_00403100("sUActnTogglepov", "Change View");
    DAT_01073468 = new FUN_00403100("sUActnMenumode", "Pip-Boy");
    DAT_0107346c = new FUN_00403100("sUActnRestmenu", "Wait");
    DAT_01073470 = new FUN_00403100("sUActnVats", "VATS");
    DAT_01073474 = new FUN_00403100("sUActnHotKey1", "Hotkey 1");
    DAT_01073478 = new FUN_00403100("sUActnHotKey2", "Hotkey 2");
    DAT_0107347c = new FUN_00403100("sUActnHotKey3", "Hotkey 3");
    DAT_01073480 = new FUN_00403100("sUActnHotKey4", "Hotkey 4");
    DAT_01073484 = new FUN_00403100("sUActnHotKey5", "Hotkey 5");
    DAT_01073488 = new FUN_00403100("sUActnHotKey6", "Hotkey 6");
    DAT_0107348c = new FUN_00403100("sUActnHotKey7", "Hotkey 7");
    DAT_01073490 = new FUN_00403100("sUActnHotKey8", "Hotkey 8");
    DAT_01073494 = new FUN_00403100("sUActnQuicksave", "Quicksave");
    DAT_01073498 = new FUN_00403100("sUActnQuickload", "Quickload");
    DAT_0107349c = new FUN_00403100("sUActnGrab", "Grab");
}
}   // namespace f3m_00cd94a0

// @f3 0x00cdc2a0
namespace f3m_00cdc2a0 {


class SettingsHeap { public: void* MemoryManager_Allocate(unsigned int); };
extern SettingsHeap DAT_01090a78;

class FUN_00403100 {
public:
    void* unk00;
    const char* value04;
    const char* name08;
    FUN_00403100(const char* name, const char* value);
    static void* operator new(size_t bytes) { return DAT_01090a78.MemoryManager_Allocate(bytes); }
};

extern FUN_00403100* DAT_010734a0;
extern FUN_00403100* DAT_010734a4;
extern FUN_00403100* DAT_010734a8;
extern FUN_00403100* DAT_010734ac;
extern FUN_00403100* DAT_010734b0;
extern FUN_00403100* DAT_010734b4;
extern FUN_00403100* DAT_010734b8;
extern FUN_00403100* DAT_010734bc;
extern FUN_00403100* DAT_010734c0;
extern FUN_00403100* DAT_010734c4;
extern FUN_00403100* DAT_010734c8;
extern FUN_00403100* DAT_010734cc;
extern FUN_00403100* DAT_010734d0;
extern FUN_00403100* DAT_010734d4;
extern FUN_00403100* DAT_010734d8;
extern FUN_00403100* DAT_010734dc;
extern FUN_00403100* DAT_010734e0;
extern FUN_00403100* DAT_010734e4;
extern FUN_00403100* DAT_010734e8;
extern FUN_00403100* DAT_010734ec;
extern FUN_00403100* DAT_010734f0;
extern FUN_00403100* DAT_010734f4;
extern FUN_00403100* DAT_010734f8;
extern FUN_00403100* DAT_010734fc;
extern FUN_00403100* DAT_01073500;
extern FUN_00403100* DAT_01073504;
extern FUN_00403100* DAT_01073508;
extern FUN_00403100* DAT_0107350c;
extern FUN_00403100* DAT_01073510;
extern FUN_00403100* DAT_01073514;
extern FUN_00403100* DAT_01073518;

// pdb: `dynamic initializer for 'psXBoxGamepadText'' | MenuGamesettings.obj | fnv360_0822_retail, ustr, medium
void Init_psXBoxGamepadText()
{
    DAT_010734a0 = new FUN_00403100("sXBDPadY", "D-Pad Up / Down");
    DAT_010734a4 = new FUN_00403100("sXBDPadUp", "D-Pad Up");
    DAT_010734a8 = new FUN_00403100("sXBDPadDown", "D-Pad Down");
    DAT_010734ac = new FUN_00403100("sXBDPadX", "D-Pad Left / Right");
    DAT_010734b0 = new FUN_00403100("sXBDPadRight", "D-Pad Right");
    DAT_010734b4 = new FUN_00403100("sXBDPadLeft", "D-Pad Left");
    DAT_010734b8 = new FUN_00403100("sXBStartBtn", "START");
    DAT_010734bc = new FUN_00403100("sXBBackBtn", "Back");
    DAT_010734c0 = new FUN_00403100("sXBLThumb", "\\general_button_ls.dds\\");
    DAT_010734c4 = new FUN_00403100("sXBRThumb", "\\general_button_rs.dds\\");
    DAT_010734c8 = new FUN_00403100("sXBABtn", "\\general_button_a.dds\\");
    DAT_010734cc = new FUN_00403100("sXBBBtn", "\\general_button_b.dds\\");
    DAT_010734d0 = new FUN_00403100("sXBXBtn", "\\general_button_x.dds\\");
    DAT_010734d4 = new FUN_00403100("sXBYBtn", "\\general_button_y.dds\\");
    DAT_010734d8 = new FUN_00403100("sXBRBumper", "\\general_button_rb.dds\\");
    DAT_010734dc = new FUN_00403100("sXBLBumper", "\\general_button_lb.dds\\");
    DAT_010734e0 = new FUN_00403100("sXBLTrigger", "\\general_button_lt.dds\\");
    DAT_010734e4 = new FUN_00403100("sXBRTrigger", "\\general_button_rt.dds\\");
    DAT_010734e8 = new FUN_00403100("sXBLThumbY", "the Left Stick Up / Down");
    DAT_010734ec = new FUN_00403100("sXBLThumbUp", "the Left Stick Up");
    DAT_010734f0 = new FUN_00403100("sXBLThumbDown", "the Left Stick Down");
    DAT_010734f4 = new FUN_00403100("sXBLThumbX", "the Left Stick Left / Right");
    DAT_010734f8 = new FUN_00403100("sXBLThumbRight", "the Left Stick Right");
    DAT_010734fc = new FUN_00403100("sXBLThumbLeft", "the Left Stick Left");
    DAT_01073500 = new FUN_00403100("sXBRThumbY", "the Right Stick Up / Down");
    DAT_01073504 = new FUN_00403100("sXBRThumbUp", "the Right Stick Up");
    DAT_01073508 = new FUN_00403100("sXBRThumbDown", "the Right Stick Down");
    DAT_0107350c = new FUN_00403100("sXBRThumbX", "the Right Stick Left / Right");
    DAT_01073510 = new FUN_00403100("sXBRThumbRight", "the Right Stick Right");
    DAT_01073514 = new FUN_00403100("sXBRThumbLeft", "the Right Stick Left");
    DAT_01073518 = new FUN_00403100("sXBUnboundBtn", "<NOT BOUND>");
}
}   // namespace f3m_00cdc2a0

// @f3 0x00cdc9e0
namespace f3m_00cdc9e0 {


class SettingsHeap { public: void* MemoryManager_Allocate(unsigned int); };
extern SettingsHeap DAT_01090a78;

class FUN_00403100 {
public:
    void* unk00;
    const char* value04;
    const char* name08;
    FUN_00403100(const char* name, const char* value);
    static void* operator new(size_t bytes) { return DAT_01090a78.MemoryManager_Allocate(bytes); }
};

extern FUN_00403100* DAT_010738d8;
extern FUN_00403100* DAT_010738dc;
extern FUN_00403100* DAT_010738e0;
extern FUN_00403100* DAT_010738e4;
extern FUN_00403100* DAT_010738e8;
extern FUN_00403100* DAT_010738ec;
extern FUN_00403100* DAT_010738f0;
extern FUN_00403100* DAT_010738f4;
extern FUN_00403100* DAT_010738f8;
extern FUN_00403100* DAT_010738fc;
extern FUN_00403100* DAT_01073900;
extern FUN_00403100* DAT_01073904;
extern FUN_00403100* DAT_01073908;
extern FUN_00403100* DAT_0107390c;
extern FUN_00403100* DAT_01073910;
extern FUN_00403100* DAT_01073914;
extern FUN_00403100* DAT_01073918;
extern FUN_00403100* DAT_0107391c;
extern FUN_00403100* DAT_01073920;
extern FUN_00403100* DAT_01073924;
extern FUN_00403100* DAT_01073928;
extern FUN_00403100* DAT_0107392c;
extern FUN_00403100* DAT_01073930;
extern FUN_00403100* DAT_01073934;
extern FUN_00403100* DAT_01073938;
extern FUN_00403100* DAT_0107393c;
extern FUN_00403100* DAT_01073940;
extern FUN_00403100* DAT_01073944;
extern FUN_00403100* DAT_01073948;
extern FUN_00403100* DAT_0107394c;
extern FUN_00403100* DAT_01073950;

// pdb: `dynamic initializer for 'psPS3GamepadText'' | MenuGamesettings.obj | fnv360_0822_retail, ustr, medium
void Init_psPS3GamepadText()
{
    DAT_010738d8 = new FUN_00403100("sPS3DPadY", "D-Pad Up/Down");
    DAT_010738dc = new FUN_00403100("sPS3DPadUp", "D-Pad Up");
    DAT_010738e0 = new FUN_00403100("sPS3DPadDown", "D-Pad Down");
    DAT_010738e4 = new FUN_00403100("sPS3DPadX", "D-Pad Left/Right");
    DAT_010738e8 = new FUN_00403100("sPS3DPadRight", "D-Pad Right");
    DAT_010738ec = new FUN_00403100("sPS3DPadLeft", "D-Pad Left");
    DAT_010738f0 = new FUN_00403100("sPS3StartBtn", "Start");
    DAT_010738f4 = new FUN_00403100("sPS3SelectBtn", "Select");
    DAT_010738f8 = new FUN_00403100("sPS3L3", "\\general_button_ls.dds\\");
    DAT_010738fc = new FUN_00403100("sPS3R3", "\\general_button_rs.dds\\");
    DAT_01073900 = new FUN_00403100("sPS3Ecks", "\\general_button_a.dds\\");
    DAT_01073904 = new FUN_00403100("sPS3Circle", "\\general_button_b.dds\\");
    DAT_01073908 = new FUN_00403100("sPS3Square", "\\general_button_x.dds\\");
    DAT_0107390c = new FUN_00403100("sPS3Triangle", "\\general_button_y.dds\\");
    DAT_01073910 = new FUN_00403100("sPS3R1", "\\general_button_rb.dds\\");
    DAT_01073914 = new FUN_00403100("sPS3L1", "\\general_button_lb.dds\\");
    DAT_01073918 = new FUN_00403100("sPS3R2", "\\general_button_rt.dds\\");
    DAT_0107391c = new FUN_00403100("sPS3L2", "\\general_button_lt.dds\\");
    DAT_01073920 = new FUN_00403100("sPS3LThumbY", "the Left Stick Up / Down");
    DAT_01073924 = new FUN_00403100("sPS3LThumbUp", "the Left Stick Up");
    DAT_01073928 = new FUN_00403100("sPS3LThumbDown", "the Left Stick Down");
    DAT_0107392c = new FUN_00403100("sPS3LThumbX", "the Left Stick Left / Right");
    DAT_01073930 = new FUN_00403100("sPS3LThumbRight", "the Left Stick Right");
    DAT_01073934 = new FUN_00403100("sPS3LThumbLeft", "the Left Stick Left");
    DAT_01073938 = new FUN_00403100("sPS3RThumbY", "the Right Stick Up / Down");
    DAT_0107393c = new FUN_00403100("sPS3RThumbUp", "the Right Stick Up");
    DAT_01073940 = new FUN_00403100("sPS3RThumbDown", "the Right Stick Down");
    DAT_01073944 = new FUN_00403100("sPS3RThumbX", "the Right Stick Left / Right");
    DAT_01073948 = new FUN_00403100("sPS3RThumbRight", "the Right Stick Right");
    DAT_0107394c = new FUN_00403100("sPS3RThumbLeft", "the Right Stick Left");
    DAT_01073950 = new FUN_00403100("sPS3UnboundBtn", "<NOT BOUND>");
}
}   // namespace f3m_00cdc9e0

// @f3 0x00cdf4a0
// name: medium confidence, the symbol link and a separate reading agree
class SettingStandIn
{
public:
    void FUN_0043b7f0(const char* name, int value);
};
extern SettingStandIn DAT_01073b0c;
void Destroy_BSFaceGenManager_bUseCustomizationMorphs();
extern "C" int __cdecl atexit(void (__cdecl* fn)(void));

// pdb: `dynamic initializer for 'BSFaceGenManager::uiMaxEGTDataSize'' | BSFaceGenManager.obj | fnv360_0822_debug, ustr, low, conflict (skyrim: `dynamic initializer for 'BSFaceGenManager::bUseCustomizationMorphs'')
void Init_BSFaceGenManager_uiMaxEGTDataSize()
{
    DAT_01073b0c.FUN_0043b7f0("uiFaceGenMaxEGTDataSize:General", 0x4000000);
    atexit(Destroy_BSFaceGenManager_bUseCustomizationMorphs);
}

// @f3 0x00cc8e40
// name: invented. Start-up code: registers the setting "sInventoryEffects".
#include <stdlib.h>
namespace f3m_00cc8e40 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63614;
void __cdecl DestroySetting_sInventoryEffects();

void __cdecl InitSetting_sInventoryEffects()
{
    DAT_00f63614.Setting::Setting();
    atexit(DestroySetting_sInventoryEffects);
}
}

// @f3 0x00cd7880
// name: invented. Start-up code: registers the setting "sKnownEffects".
#include <stdlib.h>
namespace f3m_00cd7880 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f65300;
void __cdecl DestroySetting_sKnownEffects();

void __cdecl InitSetting_sKnownEffects()
{
    DAT_00f65300.Setting::Setting();
    atexit(DestroySetting_sKnownEffects);
}
}

// @f3 0x00cd7520
// name: invented. Start-up code: registers the setting "iAllowRechargeDuringCombat".
#include <stdlib.h>
namespace f3m_00cd7520 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f65294;
void __cdecl DestroySetting_iAllowRechargeDuringCombat();

void __cdecl InitSetting_iAllowRechargeDuringCombat()
{
    DAT_00f65294.Setting::Setting();
    atexit(DestroySetting_iAllowRechargeDuringCombat);
}
}

// @f3 0x00ccb840
// name: invented. Start-up code: registers the setting "sForehead".
#include <stdlib.h>
namespace f3m_00ccb840 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63b48;
void __cdecl DestroySetting_sForehead();

void __cdecl InitSetting_sForehead()
{
    DAT_00f63b48.Setting::Setting();
    atexit(DestroySetting_sForehead);
}
}

// @f3 0x00cc4b80
// name: invented. Start-up code: registers the setting "sScrollEquipped".
#include <stdlib.h>
namespace f3m_00cc4b80 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62dbc;
void __cdecl DestroySetting_sScrollEquipped();

void __cdecl InitSetting_sScrollEquipped()
{
    DAT_00f62dbc.Setting::Setting();
    atexit(DestroySetting_sScrollEquipped);
}
}

// @f3 0x00cca9a0
// name: invented. Start-up code: registers the setting "fLocalQuestMarkerMinSize".
#include <stdlib.h>
namespace f3m_00cca9a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63980;
void __cdecl DestroySetting_fLocalQuestMarkerMinSize();

void __cdecl InitSetting_fLocalQuestMarkerMinSize()
{
    DAT_00f63980.Setting::Setting();
    atexit(DestroySetting_fLocalQuestMarkerMinSize);
}
}

// @f3 0x00cc6560
// name: invented. Start-up code: registers the setting "sHackingLockout4".
#include <stdlib.h>
namespace f3m_00cc6560 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f630f8;
void __cdecl DestroySetting_sHackingLockout4();

void __cdecl InitSetting_sHackingLockout4()
{
    DAT_00f630f8.Setting::Setting();
    atexit(DestroySetting_sHackingLockout4);
}
}

// @f3 0x00cddd80
// name: invented. Start-up code: registers the setting "sFrenziedByPlayerMessage".
#include <stdlib.h>
namespace f3m_00cddd80 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f65720;
void __cdecl DestroySetting_sFrenziedByPlayerMessage();

void __cdecl InitSetting_sFrenziedByPlayerMessage()
{
    DAT_00f65720.Setting::Setting();
    atexit(DestroySetting_sFrenziedByPlayerMessage);
}
}

// @f3 0x00cc3320
// name: invented. Start-up code: registers the setting "fShockBranchSegmentVariance".
#include <stdlib.h>
namespace f3m_00cc3320 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62a8c;
void __cdecl DestroySetting_fShockBranchSegmentVariance();

void __cdecl InitSetting_fShockBranchSegmentVariance()
{
    DAT_00f62a8c.Setting::Setting();
    atexit(DestroySetting_fShockBranchSegmentVariance);
}
}

// @f3 0x00cd7d00
// name: invented. Start-up code: registers the setting "sMiscUnknownEffect".
#include <stdlib.h>
namespace f3m_00cd7d00 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f65390;
void __cdecl DestroySetting_sMiscUnknownEffect();

void __cdecl InitSetting_sMiscUnknownEffect()
{
    DAT_00f65390.Setting::Setting();
    atexit(DestroySetting_sMiscUnknownEffect);
}
}

// @f3 0x00cc0ec0
// name: invented. Start-up code: registers the setting "fMagicAreaScaleMax".
#include <stdlib.h>
namespace f3m_00cc0ec0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62600;
void __cdecl DestroySetting_fMagicAreaScaleMax();

void __cdecl InitSetting_fMagicAreaScaleMax()
{
    DAT_00f62600.Setting::Setting();
    atexit(DestroySetting_fMagicAreaScaleMax);
}
}

// @f3 0x00cc58a0
// name: invented. Start-up code: registers the setting "sVDSGPlate".
#include <stdlib.h>
namespace f3m_00cc58a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62f60;
void __cdecl DestroySetting_sVDSGPlate();

void __cdecl InitSetting_sVDSGPlate()
{
    DAT_00f62f60.Setting::Setting();
    atexit(DestroySetting_sVDSGPlate);
}
}

// @f3 0x00cd90e0
// name: invented. Start-up code: registers the setting "sPCControlsTriggerPrefix".
#include <stdlib.h>
namespace f3m_00cd90e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f6560c;
void __cdecl DestroySetting_sPCControlsTriggerPrefix();

void __cdecl InitSetting_sPCControlsTriggerPrefix()
{
    DAT_00f6560c.Setting::Setting();
    atexit(DestroySetting_sPCControlsTriggerPrefix);
}
}

// @f3 0x00cc2060
// name: invented. Start-up code: registers the setting "fMagicTelekinesisThrow".
#include <stdlib.h>
namespace f3m_00cc2060 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62834;
void __cdecl DestroySetting_fMagicTelekinesisThrow();

void __cdecl InitSetting_fMagicTelekinesisThrow()
{
    DAT_00f62834.Setting::Setting();
    atexit(DestroySetting_fMagicTelekinesisThrow);
}
}

// @f3 0x00ccc320
// name: invented. Start-up code: registers the setting "sChinwide".
#include <stdlib.h>
namespace f3m_00ccc320 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63ca4;
void __cdecl DestroySetting_sChinwide();

void __cdecl InitSetting_sChinwide()
{
    DAT_00f63ca4.Setting::Setting();
    atexit(DestroySetting_sChinwide);
}
}

// @f3 0x00cccf20
// name: invented. Start-up code: registers the setting "sNosesellionlower".
#include <stdlib.h>
namespace f3m_00cccf20 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63e24;
void __cdecl DestroySetting_sNosesellionlower();

void __cdecl InitSetting_sNosesellionlower()
{
    DAT_00f63e24.Setting::Setting();
    atexit(DestroySetting_sNosesellionlower);
}
}

// @f3 0x00cc9440
// name: invented. Start-up code: registers the setting "iInventoryAskQuantityAt".
#include <stdlib.h>
namespace f3m_00cc9440 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f636d4;
void __cdecl DestroySetting_iInventoryAskQuantityAt();

void __cdecl InitSetting_iInventoryAskQuantityAt()
{
    DAT_00f636d4.Setting::Setting();
    atexit(DestroySetting_iInventoryAskQuantityAt);
}
}

// @f3 0x00cd0be0
// name: invented. Start-up code: registers the setting "sSelectItemToRepair".
#include <stdlib.h>
namespace f3m_00cd0be0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f645bc;
void __cdecl DestroySetting_sSelectItemToRepair();

void __cdecl InitSetting_sSelectItemToRepair()
{
    DAT_00f645bc.Setting::Setting();
    atexit(DestroySetting_sSelectItemToRepair);
}
}

// @f3 0x00cdea30
// name: invented. Start-up code: registers the setting "fEyeHeadingMaxOffsetEmotionHappy".
#include <stdlib.h>
namespace f3m_00cdea30 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f65888;
void __cdecl DestroySetting_fEyeHeadingMaxOffsetEmotionHappy();

void __cdecl InitSetting_fEyeHeadingMaxOffsetEmotionHappy()
{
    DAT_00f65888.Setting::Setting();
    atexit(DestroySetting_fEyeHeadingMaxOffsetEmotionHappy);
}
}

// @f3 0x00cd8600
// name: invented. Start-up code: registers the setting "sActivationChoiceMessage".
#include <stdlib.h>
namespace f3m_00cd8600 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f654b0;
void __cdecl DestroySetting_sActivationChoiceMessage();

void __cdecl InitSetting_sActivationChoiceMessage()
{
    DAT_00f654b0.Setting::Setting();
    atexit(DestroySetting_sActivationChoiceMessage);
}
}

// @f3 0x00cd5560
// name: invented. Start-up code: registers the setting "sIncrease".
#include <stdlib.h>
namespace f3m_00cd5560 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64eec;
void __cdecl DestroySetting_sIncrease();

void __cdecl InitSetting_sIncrease()
{
    DAT_00f64eec.Setting::Setting();
    atexit(DestroySetting_sIncrease);
}
}

// @f3 0x00cc8240
// name: invented. Start-up code: registers the setting "fQuestCinematicObjectiveScrollTime".
#include <stdlib.h>
namespace f3m_00cc8240 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63494;
void __cdecl DestroySetting_fQuestCinematicObjectiveScrollTime();

void __cdecl InitSetting_fQuestCinematicObjectiveScrollTime()
{
    DAT_00f63494.Setting::Setting();
    atexit(DestroySetting_fQuestCinematicObjectiveScrollTime);
}
}

// @f3 0x00cd4f00
// name: invented. Start-up code: registers the setting "sNoJumpWarning".
#include <stdlib.h>
namespace f3m_00cd4f00 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64e20;
void __cdecl DestroySetting_sNoJumpWarning();

void __cdecl InitSetting_sNoJumpWarning()
{
    DAT_00f64e20.Setting::Setting();
    atexit(DestroySetting_sNoJumpWarning);
}
}

// @f3 0x00ccc8c0
// name: invented. Start-up code: registers the setting "sMouthlipsdeflated".
#include <stdlib.h>
namespace f3m_00ccc8c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63d58;
void __cdecl DestroySetting_sMouthlipsdeflated();

void __cdecl InitSetting_sMouthlipsdeflated()
{
    DAT_00f63d58.Setting::Setting();
    atexit(DestroySetting_sMouthlipsdeflated);
}
}

// @f3 0x00cc7460
// name: invented. Start-up code: registers the setting "sFullHealth".
#include <stdlib.h>
namespace f3m_00cc7460 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f632d8;
void __cdecl DestroySetting_sFullHealth();

void __cdecl InitSetting_sFullHealth()
{
    DAT_00f632d8.Setting::Setting();
    atexit(DestroySetting_sFullHealth);
}
}

// @f3 0x00cc5de0
// name: invented. Start-up code: registers the setting "sHackingIntro04".
#include <stdlib.h>
namespace f3m_00cc5de0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63008;
void __cdecl DestroySetting_sHackingIntro04();

void __cdecl InitSetting_sHackingIntro04()
{
    DAT_00f63008.Setting::Setting();
    atexit(DestroySetting_sHackingIntro04);
}
}

// @f3 0x00cd6d40
// name: invented. Start-up code: registers the setting "sRestartToUseNewContent".
#include <stdlib.h>
namespace f3m_00cd6d40 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f65198;
void __cdecl DestroySetting_sRestartToUseNewContent();

void __cdecl InitSetting_sRestartToUseNewContent()
{
    DAT_00f65198.Setting::Setting();
    atexit(DestroySetting_sRestartToUseNewContent);
}
}

// @f3 0x00cc46a0
// name: invented. Start-up code: registers the setting "sLarge".
#include <stdlib.h>
namespace f3m_00cc46a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62d20;
void __cdecl DestroySetting_sLarge();
}

void __cdecl InitSetting_sLarge()
{
    f3m_00cc46a0::DAT_00f62d20.f3m_00cc46a0::Setting::Setting();
    atexit(f3m_00cc46a0::DestroySetting_sLarge);
}

// @f3 0x00cc79a0
// name: invented. Start-up code: registers the setting "sDisarmMine".
#include <stdlib.h>
namespace f3m_00cc79a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63380;
void __cdecl DestroySetting_sDisarmMine();
}

void __cdecl InitSetting_sDisarmMine()
{
    f3m_00cc79a0::DAT_00f63380.f3m_00cc79a0::Setting::Setting();
    atexit(f3m_00cc79a0::DestroySetting_sDisarmMine);
}

// @f3 0x00cd3340
// name: invented. Start-up code: registers the setting "sPressControl".
#include <stdlib.h>
namespace f3m_00cd3340 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64aa8;
void __cdecl DestroySetting_sPressControl();

void __cdecl InitSetting_sPressControl()
{
    DAT_00f64aa8.Setting::Setting();
    atexit(DestroySetting_sPressControl);
}
}

// @f3 0x00cd7940
// name: invented. Start-up code: registers the setting "sMagnitudeText".
#include <stdlib.h>
namespace f3m_00cd7940 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f65318;
void __cdecl DestroySetting_sMagnitudeText();

void __cdecl InitSetting_sMagnitudeText()
{
    DAT_00f65318.Setting::Setting();
    atexit(DestroySetting_sMagnitudeText);
}
}

// @f3 0x00cc9680
// name: invented. Start-up code: registers the setting "sSkillIncreased".
#include <stdlib.h>
namespace f3m_00cc9680 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f6371c;
void __cdecl DestroySetting_sSkillIncreased();

void __cdecl InitSetting_sSkillIncreased()
{
    DAT_00f6371c.Setting::Setting();
    atexit(DestroySetting_sSkillIncreased);
}
}

// @f3 0x00cd9440
// name: invented. Start-up code: registers the setting "sPCMenuHintRMB".
#include <stdlib.h>
struct RegistrySetting;
struct Manager { virtual void v00(); virtual void Register(RegistrySetting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct RegistrySetting : Cleanup {
    __forceinline RegistrySetting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern RegistrySetting DAT_00f65678;
void __cdecl DestroySetting_sPCMenuHintRMB();

void __cdecl InitSetting_sPCMenuHintRMB()
{
    DAT_00f65678.RegistrySetting::RegistrySetting();
    atexit(DestroySetting_sPCMenuHintRMB);
}

// @f3 0x00cd3ac0
// name: invented. Start-up code: registers the setting "sStatsAP".
#include <stdlib.h>
namespace f3m_00cd3ac0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64b98;
void __cdecl DestroySetting_sStatsAP();
}

void __cdecl InitSetting_sStatsAP()
{
    f3m_00cd3ac0::DAT_00f64b98.f3m_00cd3ac0::Setting::Setting();
    atexit(f3m_00cd3ac0::DestroySetting_sStatsAP);
}

// @f3 0x00ccaca0
// name: invented. Start-up code: registers the setting "sConfirmChoice1".
#include <stdlib.h>
namespace f3m_00ccaca0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f639d4;
void __cdecl DestroySetting_sConfirmChoice1();

void __cdecl InitSetting_sConfirmChoice1()
{
    DAT_00f639d4.Setting::Setting();
    atexit(DestroySetting_sConfirmChoice1);
}
}

// @f3 0x00cc33e0
// name: invented. Start-up code: registers the setting "fShockBranchLifetime".
#include <stdlib.h>
namespace f3m_00cc33e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62aa4;
void __cdecl DestroySetting_fShockBranchLifetime();

void __cdecl InitSetting_fShockBranchLifetime()
{
    DAT_00f62aa4.Setting::Setting();
    atexit(DestroySetting_fShockBranchLifetime);
}
}

// @f3 0x00cdefd0
// name: invented. Start-up code: registers the setting "fEyePitchMinOffsetEmotionNeutral".
#include <stdlib.h>
namespace f3m_00cdefd0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f6593c;
void __cdecl DestroySetting_fEyePitchMinOffsetEmotionNeutral();

void __cdecl InitSetting_fEyePitchMinOffsetEmotionNeutral()
{
    DAT_00f6593c.Setting::Setting();
    atexit(DestroySetting_fEyePitchMinOffsetEmotionNeutral);
}
}

// @f3 0x00cccaa0
// name: invented. Start-up code: registers the setting "sMouthunderbite".
#include <stdlib.h>
namespace f3m_00cccaa0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63d94;
void __cdecl DestroySetting_sMouthunderbite();
}

void __cdecl InitSetting_sMouthunderbite()
{
    f3m_00cccaa0::DAT_00f63d94.f3m_00cccaa0::Setting::Setting();
    atexit(f3m_00cccaa0::DestroySetting_sMouthunderbite);
}

// @f3 0x00cca4c0
// name: invented. Start-up code: registers the setting "fNoteGreyOutTime".
#include <stdlib.h>
namespace f3m_00cca4c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f638e4;
void __cdecl DestroySetting_fNoteGreyOutTime();

void __cdecl InitSetting_fNoteGreyOutTime()
{
    DAT_00f638e4.Setting::Setting();
    atexit(DestroySetting_fNoteGreyOutTime);
}
}

// @f3 0x00cc37a0
// name: invented. Start-up code: registers the setting "fAbsorbCoreColorG".
#include <stdlib.h>
namespace f3m_00cc37a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62b1c;
void __cdecl DestroySetting_fAbsorbCoreColorG();

void __cdecl InitSetting_fAbsorbCoreColorG()
{
    DAT_00f62b1c.Setting::Setting();
    atexit(DestroySetting_fAbsorbCoreColorG);
}
}

// @f3 0x00cc5cc0
// name: invented. Start-up code: registers the setting "sHackingIntro01".
#include <stdlib.h>
namespace f3m_00cc5cc0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62fe4;
void __cdecl DestroySetting_sHackingIntro01();

void __cdecl InitSetting_sHackingIntro01()
{
    DAT_00f62fe4.Setting::Setting();
    atexit(DestroySetting_sHackingIntro01);
}
}

// @f3 0x00cc1760
// name: invented. Start-up code: registers the setting "fWortcraftFatigueMag".
#include <stdlib.h>
namespace f3m_00cc1760 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62714;
void __cdecl DestroySetting_fWortcraftFatigueMag();

void __cdecl InitSetting_fWortcraftFatigueMag()
{
    DAT_00f62714.Setting::Setting();
    atexit(DestroySetting_fWortcraftFatigueMag);
}
}

// @f3 0x00cdeaf0
// name: invented. Start-up code: registers the setting "fEyePitchMaxOffsetEmotionSad".
#include <stdlib.h>
namespace f3m_00cdeaf0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f658a0;
void __cdecl DestroySetting_fEyePitchMaxOffsetEmotionSad();

void __cdecl InitSetting_fEyePitchMaxOffsetEmotionSad()
{
    DAT_00f658a0.Setting::Setting();
    atexit(DestroySetting_fEyePitchMaxOffsetEmotionSad);
}
}

// @f3 0x00cdfd70
// name: invented. Start-up code: registers the setting "fLeafRustleSpeedSwayInfluence".
#include <stdlib.h>
namespace f3m_00cdfd70 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f65f50;
void __cdecl DestroySetting_fLeafRustleSpeedSwayInfluence();

void __cdecl InitSetting_fLeafRustleSpeedSwayInfluence()
{
    DAT_00f65f50.Setting::Setting();
    atexit(DestroySetting_fLeafRustleSpeedSwayInfluence);
}
}

// @f3 0x00cc9800
// name: invented. Start-up code: registers the setting "sRanksText".
#include <stdlib.h>
namespace f3m_00cc9800 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f6374c;
void __cdecl DestroySetting_sRanksText();

void __cdecl InitSetting_sRanksText()
{
    DAT_00f6374c.Setting::Setting();
    atexit(DestroySetting_sRanksText);
}
}

// @f3 0x00cc9740
// name: invented. Start-up code: registers the setting "sSkillDecreased".
#include <stdlib.h>
namespace f3m_00cc9740 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63734;
void __cdecl DestroySetting_sSkillDecreased();

void __cdecl InitSetting_sSkillDecreased()
{
    DAT_00f63734.Setting::Setting();
    atexit(DestroySetting_sSkillDecreased);
}
}

// @f3 0x00cc8060
// name: invented. Start-up code: registers the setting "fQuestCinematicCharacterRemain".
#include <stdlib.h>
namespace f3m_00cc8060 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63458;
void __cdecl DestroySetting_fQuestCinematicCharacterRemain();

void __cdecl InitSetting_fQuestCinematicCharacterRemain()
{
    DAT_00f63458.Setting::Setting();
    atexit(DestroySetting_fQuestCinematicCharacterRemain);
}
}

// @f3 0x00cc5960
// name: invented. Start-up code: registers the setting "sComputersHeader1".
#include <stdlib.h>
namespace f3m_00cc5960 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62f78;
void __cdecl DestroySetting_sComputersHeader1();
}

void __cdecl InitSetting_sComputersHeader1()
{
    f3m_00cc5960::DAT_00f62f78.f3m_00cc5960::Setting::Setting();
    atexit(f3m_00cc5960::DestroySetting_sComputersHeader1);
}

// @f3 0x00ccbfc0
// name: invented. Start-up code: registers the setting "sCheekbonesthin".
#include <stdlib.h>
namespace f3m_00ccbfc0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63c38;
void __cdecl DestroySetting_sCheekbonesthin();

void __cdecl InitSetting_sCheekbonesthin()
{
    DAT_00f63c38.Setting::Setting();
    atexit(DestroySetting_sCheekbonesthin);
}
}

// @f3 0x00cd77c0
// name: invented. Start-up code: registers the setting "sCriticalStrikeIcon".
#include <stdlib.h>
namespace f3m_00cd77c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f652e8;
void __cdecl DestroySetting_sCriticalStrikeIcon();

void __cdecl InitSetting_sCriticalStrikeIcon()
{
    DAT_00f652e8.Setting::Setting();
    atexit(DestroySetting_sCriticalStrikeIcon);
}
}

// @f3 0x00ccbea0
// name: invented. Start-up code: registers the setting "sBrowRidgeOuter".
#include <stdlib.h>
namespace f3m_00ccbea0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63c14;
void __cdecl DestroySetting_sBrowRidgeOuter();

void __cdecl InitSetting_sBrowRidgeOuter()
{
    DAT_00f63c14.Setting::Setting();
    atexit(DestroySetting_sBrowRidgeOuter);
}
}

// @f3 0x00cc6f80
// name: invented. Start-up code: registers the setting "sTeammateOverencumbered".
#include <stdlib.h>
namespace f3m_00cc6f80 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f6323c;
void __cdecl DestroySetting_sTeammateOverencumbered();

void __cdecl InitSetting_sTeammateOverencumbered()
{
    DAT_00f6323c.Setting::Setting();
    atexit(DestroySetting_sTeammateOverencumbered);
}
}

// @f3 0x00ccfa40
// name: invented. Start-up code: registers the setting "sRSMShapeOption32".
#include <stdlib.h>
namespace f3m_00ccfa40 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64388;
void __cdecl DestroySetting_sRSMShapeOption32();

void __cdecl InitSetting_sRSMShapeOption32()
{
    DAT_00f64388.Setting::Setting();
    atexit(DestroySetting_sRSMShapeOption32);
}
}

// @f3 0x00cc4040
// name: invented. Start-up code: registers the setting "sSexMalePronoun".
#include <stdlib.h>
namespace f3m_00cc4040 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62c54;
void __cdecl DestroySetting_sSexMalePronoun();

void __cdecl InitSetting_sSexMalePronoun()
{
    DAT_00f62c54.Setting::Setting();
    atexit(DestroySetting_sSexMalePronoun);
}
}

// @f3 0x00cc5f60
// name: invented. Start-up code: registers the setting "sHackingIntro08".
#include <stdlib.h>
namespace f3m_00cc5f60 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63038;
void __cdecl DestroySetting_sHackingIntro08();

void __cdecl InitSetting_sHackingIntro08()
{
    DAT_00f63038.Setting::Setting();
    atexit(DestroySetting_sHackingIntro08);
}
}

// @f3 0x00cc0920
// name: invented. Start-up code: registers the setting "fMagicResistTargetWillpowerMult".
#include <stdlib.h>
namespace f3m_00cc0920 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f6254c;
void __cdecl DestroySetting_fMagicResistTargetWillpowerMult();

void __cdecl InitSetting_fMagicResistTargetWillpowerMult()
{
    DAT_00f6254c.Setting::Setting();
    atexit(DestroySetting_fMagicResistTargetWillpowerMult);
}
}

// @f3 0x00ccc980
// name: invented. Start-up code: registers the setting "sMouthlipspuckered".
#include <stdlib.h>
namespace f3m_00ccc980 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63d70;
void __cdecl DestroySetting_sMouthlipspuckered();

void __cdecl InitSetting_sMouthlipspuckered()
{
    DAT_00f63d70.Setting::Setting();
    atexit(DestroySetting_sMouthlipspuckered);
}
}

// @f3 0x00cc8f60
// name: invented. Start-up code: registers the setting "sInventoryName".
#include <stdlib.h>
namespace f3m_00cc8f60 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63638;
void __cdecl DestroySetting_sInventoryName();

void __cdecl InitSetting_sInventoryName()
{
    DAT_00f63638.Setting::Setting();
    atexit(DestroySetting_sInventoryName);
}
}

// @f3 0x00ccd160
// name: invented. Start-up code: registers the setting "sSkintintorange".
#include <stdlib.h>
namespace f3m_00ccd160 {
struct SettingCollection { virtual void v00(); virtual void Add(void* setting); };
struct SettingBase { ~SettingBase(); };
struct SettingRegistration : SettingBase { SettingRegistration(); };
extern SettingCollection* DAT_010701a8;
extern SettingRegistration DAT_00f63e6c;
void __cdecl GameSettingCollection_Constructor();
void __cdecl DestroySetting_sSkintintorange();
__forceinline SettingRegistration::SettingRegistration()
{
    GameSettingCollection_Constructor();
    DAT_010701a8->Add(this);
}
}
void __cdecl InitSetting_sSkintintorange()
{
    f3m_00ccd160::DAT_00f63e6c.f3m_00ccd160::SettingRegistration::SettingRegistration();
    atexit(f3m_00ccd160::DestroySetting_sSkintintorange);
}

// @f3 0x00cc1a00
// name: invented. Start-up code: registers the setting "fMagicSunDamageScreenGlowRateDown".
#include <stdlib.h>
namespace f3m_00cc1a00 {
struct SettingCollection { virtual void v00(); virtual void Add(void* setting); };
struct SettingBase { ~SettingBase(); };
struct SettingRegistration : SettingBase { SettingRegistration(); };
extern SettingCollection* DAT_010701a8;
extern SettingRegistration DAT_00f62768;
void __cdecl GameSettingCollection_Constructor();
void __cdecl DestroySetting_fMagicSunDamageScreenGlowRateDown();
__forceinline SettingRegistration::SettingRegistration()
{
    GameSettingCollection_Constructor();
    DAT_010701a8->Add(this);
}
}
void __cdecl InitSetting_fMagicSunDamageScreenGlowRateDown()
{
    f3m_00cc1a00::DAT_00f62768.f3m_00cc1a00::SettingRegistration::SettingRegistration();
    atexit(f3m_00cc1a00::DestroySetting_fMagicSunDamageScreenGlowRateDown);
}

// @f3 0x00cc1400
// name: invented. Start-up code: registers the setting "fFatigueCastMult".
#include <stdlib.h>
namespace f3m_00cc1400 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f626a8;
void __cdecl DestroySetting_fFatigueCastMult();

void __cdecl InitSetting_fFatigueCastMult()
{
    DAT_00f626a8.Setting::Setting();
    atexit(DestroySetting_fFatigueCastMult);
}
}

// @f3 0x00cd8d20
// name: invented. Start-up code: registers the setting "sAttributeDrained".
#include <stdlib.h>
namespace f3m_00cd8d20 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f65594;
void __cdecl DestroySetting_sAttributeDrained();

void __cdecl InitSetting_sAttributeDrained()
{
    DAT_00f65594.Setting::Setting();
    atexit(DestroySetting_sAttributeDrained);
}
}

// @f3 0x00cd2c20
// name: invented. Start-up code: registers the setting "sVoiceVolume".
#include <stdlib.h>
namespace f3m_00cd2c20 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f649c4;
void __cdecl DestroySetting_sVoiceVolume();

void __cdecl InitSetting_sVoiceVolume()
{
    DAT_00f649c4.Setting::Setting();
    atexit(DestroySetting_sVoiceVolume);
}
}

// @f3 0x00cd7ca0
// name: invented. Start-up code: registers the setting "sEffectAlreadyAdded".
#include <stdlib.h>
namespace f3m_00cd7ca0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f65384;
void __cdecl DestroySetting_sEffectAlreadyAdded();

void __cdecl InitSetting_sEffectAlreadyAdded()
{
    DAT_00f65384.Setting::Setting();
    atexit(DestroySetting_sEffectAlreadyAdded);
}
}

// @f3 0x00cc2b40
// name: invented. Start-up code: registers the setting "fShockBoltsRadiusStrength".
#include <stdlib.h>
namespace f3m_00cc2b40 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62990;
void __cdecl DestroySetting_fShockBoltsRadiusStrength();

void __cdecl InitSetting_fShockBoltsRadiusStrength()
{
    DAT_00f62990.Setting::Setting();
    atexit(DestroySetting_fShockBoltsRadiusStrength);
}
}

// @f3 0x00cc34a0
// name: invented. Start-up code: registers the setting "fAbsorbBoltsRadius".
#include <stdlib.h>
namespace f3m_00cc34a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62abc;
void __cdecl DestroySetting_fAbsorbBoltsRadius();

void __cdecl InitSetting_fAbsorbBoltsRadius()
{
    DAT_00f62abc.Setting::Setting();
    atexit(DestroySetting_fAbsorbBoltsRadius);
}
}

// @f3 0x00cd2b60
// name: invented. Start-up code: registers the setting "sMusicVolume".
#include <stdlib.h>
namespace f3m_00cd2b60 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f649ac;
void __cdecl DestroySetting_sMusicVolume();

void __cdecl InitSetting_sMusicVolume()
{
    DAT_00f649ac.Setting::Setting();
    atexit(DestroySetting_sMusicVolume);
}
}

// @f3 0x00cd60e0
// name: invented. Start-up code: registers the setting "sMenuDisplaySave".
#include <stdlib.h>
namespace f3m_00cd60e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f6500c;
void __cdecl DestroySetting_sMenuDisplaySave();

void __cdecl InitSetting_sMenuDisplaySave()
{
    DAT_00f6500c.Setting::Setting();
    atexit(DestroySetting_sMenuDisplaySave);
}
}

// @f3 0x00cd3040
// name: invented. Start-up code: registers the setting "sConfirmWarning".
#include <stdlib.h>
namespace f3m_00cd3040 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64a48;
void __cdecl DestroySetting_sConfirmWarning();

void __cdecl InitSetting_sConfirmWarning()
{
    DAT_00f64a48.Setting::Setting();
    atexit(DestroySetting_sConfirmWarning);
}
}

// @f3 0x00cc8d20
// name: invented. Start-up code: registers the setting "sInventoryCondition".
#include <stdlib.h>
namespace f3m_00cc8d20 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f635f0;
void __cdecl DestroySetting_sInventoryCondition();

void __cdecl InitSetting_sInventoryCondition()
{
    DAT_00f635f0.Setting::Setting();
    atexit(DestroySetting_sInventoryCondition);
}
}

// @f3 0x00cd7760
// name: invented. Start-up code: registers the setting "sSneakAttackCriticalStrike".
#include <stdlib.h>
namespace f3m_00cd7760 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f652dc;
void __cdecl DestroySetting_sSneakAttackCriticalStrike();

void __cdecl InitSetting_sSneakAttackCriticalStrike()
{
    DAT_00f652dc.Setting::Setting();
    atexit(DestroySetting_sSneakAttackCriticalStrike);
}
}

// @f3 0x00cd1360
// name: invented. Start-up code: registers the setting "sNoWaitWhileAlarmSounding".
#include <stdlib.h>
namespace f3m_00cd1360 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f646ac;
void __cdecl DestroySetting_sNoWaitWhileAlarmSounding();

void __cdecl InitSetting_sNoWaitWhileAlarmSounding()
{
    DAT_00f646ac.Setting::Setting();
    atexit(DestroySetting_sNoWaitWhileAlarmSounding);
}
}

// @f3 0x00cd6c20
// name: invented. Start-up code: registers the setting "sDeleteSuccessful".
#include <stdlib.h>
namespace f3m_00cd6c20 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f65174;
void __cdecl DestroySetting_sDeleteSuccessful();

void __cdecl InitSetting_sDeleteSuccessful()
{
    DAT_00f65174.Setting::Setting();
    atexit(DestroySetting_sDeleteSuccessful);
}
}

// @f3 0x00cd0b80
// name: invented. Start-up code: registers the setting "sChangeItemSelection".
#include <stdlib.h>
namespace f3m_00cd0b80 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f645b0;
void __cdecl DestroySetting_sChangeItemSelection();

void __cdecl InitSetting_sChangeItemSelection()
{
    DAT_00f645b0.Setting::Setting();
    atexit(DestroySetting_sChangeItemSelection);
}
}

// @f3 0x00cc6aa0
// name: invented. Start-up code: registers the setting "sContainerItemsTitle".
#include <stdlib.h>
namespace f3m_00cc6aa0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f631a0;
void __cdecl DestroySetting_sContainerItemsTitle();

void __cdecl InitSetting_sContainerItemsTitle()
{
    DAT_00f631a0.Setting::Setting();
    atexit(DestroySetting_sContainerItemsTitle);
}
}

// @f3 0x00ccde20
// name: invented. Start-up code: registers the setting "sHairColor2".
#include <stdlib.h>
namespace f3m_00ccde20 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64004;
void __cdecl DestroySetting_sHairColor2();

void __cdecl InitSetting_sHairColor2()
{
    DAT_00f64004.Setting::Setting();
    atexit(DestroySetting_sHairColor2);
}
}

// @f3 0x00cd8780
// name: invented. Start-up code: registers the setting "sNoFastTravelScriptBlock".
#include <stdlib.h>
namespace f3m_00cd8780 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f654e0;
void __cdecl DestroySetting_sNoFastTravelScriptBlock();

void __cdecl InitSetting_sNoFastTravelScriptBlock()
{
    DAT_00f654e0.Setting::Setting();
    atexit(DestroySetting_sNoFastTravelScriptBlock);
}
}

// @f3 0x00cd0dc0
// name: invented. Start-up code: registers the setting "sRepairItem".
#include <stdlib.h>
namespace f3m_00cd0dc0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f645f8;
void __cdecl DestroySetting_sRepairItem();

void __cdecl InitSetting_sRepairItem()
{
    DAT_00f645f8.Setting::Setting();
    atexit(DestroySetting_sRepairItem);
}
}

// @f3 0x00cd9380
// name: invented. Start-up code: registers the setting "sPCMenuHintF".
#include <stdlib.h>
namespace f3m_00cd9380 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f65660;
void __cdecl DestroySetting_sPCMenuHintF();

void __cdecl InitSetting_sPCMenuHintF()
{
    DAT_00f65660.Setting::Setting();
    atexit(DestroySetting_sPCMenuHintF);
}
}

// @f3 0x00cc5e40
// name: invented. Start-up code: registers the setting "sHackingIntro05".
#include <stdlib.h>
namespace f3m_00cc5e40 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63014;
void __cdecl DestroySetting_sHackingIntro05();

void __cdecl InitSetting_sHackingIntro05()
{
    DAT_00f63014.Setting::Setting();
    atexit(DestroySetting_sHackingIntro05);
}
}

// @f3 0x00cd05e0
// name: invented. Start-up code: registers the setting "sRSMToneOption12".
#include <stdlib.h>
namespace f3m_00cd05e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f644fc;
void __cdecl DestroySetting_sRSMToneOption12();

void __cdecl InitSetting_sRSMToneOption12()
{
    DAT_00f644fc.Setting::Setting();
    atexit(DestroySetting_sRSMToneOption12);
}
}

// @f3 0x00cd5380
// name: invented. Start-up code: registers the setting "sControllerOption".
#include <stdlib.h>
namespace f3m_00cd5380 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64eb0;
void __cdecl DestroySetting_sControllerOption();

void __cdecl InitSetting_sControllerOption()
{
    DAT_00f64eb0.Setting::Setting();
    atexit(DestroySetting_sControllerOption);
}
}

// @f3 0x00cc09e0
// name: invented. Start-up code: registers the setting "fMagicAbsorbDistanceReachMult".
#include <stdlib.h>
namespace f3m_00cc09e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62564;
void __cdecl DestroySetting_fMagicAbsorbDistanceReachMult();

void __cdecl InitSetting_fMagicAbsorbDistanceReachMult()
{
    DAT_00f62564.Setting::Setting();
    atexit(DestroySetting_fMagicAbsorbDistanceReachMult);
}
}

// @f3 0x00cc3ce0
// name: invented. Start-up code: registers the setting "fMagicVACPartTargetedMult".
#include <stdlib.h>
namespace f3m_00cc3ce0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62bc4;
void __cdecl DestroySetting_fMagicVACPartTargetedMult();

void __cdecl InitSetting_fMagicVACPartTargetedMult()
{
    DAT_00f62bc4.Setting::Setting();
    atexit(DestroySetting_fMagicVACPartTargetedMult);
}
}

// @f3 0x00cd93e0
// name: invented. Start-up code: registers the setting "sPCMenuHintW".
#include <stdlib.h>
namespace f3m_00cd93e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f6566c;
void __cdecl DestroySetting_sPCMenuHintW();

void __cdecl InitSetting_sPCMenuHintW()
{
    DAT_00f6566c.Setting::Setting();
    atexit(DestroySetting_sPCMenuHintW);
}
}

// @f3 0x00cc60e0
// name: invented. Start-up code: registers the setting "sHackingIntro12".
#include <stdlib.h>
namespace f3m_00cc60e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63068;
void __cdecl DestroySetting_sHackingIntro12();

void __cdecl InitSetting_sHackingIntro12()
{
    DAT_00f63068.Setting::Setting();
    atexit(DestroySetting_sHackingIntro12);
}
}

// @f3 0x00cc2c00
// name: invented. Start-up code: registers the setting "fShockBoltGrowWidth".
#include <stdlib.h>
namespace f3m_00cc2c00 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f629a8;
void __cdecl DestroySetting_fShockBoltGrowWidth();

void __cdecl InitSetting_fShockBoltGrowWidth()
{
    DAT_00f629a8.Setting::Setting();
    atexit(DestroySetting_fShockBoltGrowWidth);
}
}

// @f3 0x00cd4600
// name: invented. Start-up code: registers the setting "sStimpak".
#include <stdlib.h>
namespace f3m_00cd4600 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64d00;
void __cdecl DestroySetting_sStimpak();

void __cdecl InitSetting_sStimpak()
{
    DAT_00f64d00.Setting::Setting();
    atexit(DestroySetting_sStimpak);
}
}

// @f3 0x00ccc140
// name: invented. Start-up code: registers the setting "sChinpronounced".
#include <stdlib.h>
namespace f3m_00ccc140 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63c68;
void __cdecl DestroySetting_sChinpronounced();

void __cdecl InitSetting_sChinpronounced()
{
    DAT_00f63c68.Setting::Setting();
    atexit(DestroySetting_sChinpronounced);
}
}

// @f3 0x00cc9140
// name: invented. Start-up code: registers the setting "sInventoryAmmoTab".
#include <stdlib.h>
namespace f3m_00cc9140 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63674;
void __cdecl DestroySetting_sInventoryAmmoTab();

void __cdecl InitSetting_sInventoryAmmoTab()
{
    DAT_00f63674.Setting::Setting();
    atexit(DestroySetting_sInventoryAmmoTab);
}
}

// @f3 0x00cccbc0
// name: invented. Start-up code: registers the setting "sNosebridgeshort".
#include <stdlib.h>
namespace f3m_00cccbc0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63db8;
void __cdecl DestroySetting_sNosebridgeshort();

void __cdecl InitSetting_sNosebridgeshort()
{
    DAT_00f63db8.Setting::Setting();
    atexit(DestroySetting_sNosebridgeshort);
}
}

// @f3 0x00cc4280
// name: invented. Start-up code: registers the setting "sNo".
#include <stdlib.h>
namespace f3m_00cc4280 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62c9c;
void __cdecl DestroySetting_sNo();

void __cdecl InitSetting_sNo()
{
    DAT_00f62c9c.Setting::Setting();
    atexit(DestroySetting_sNo);
}
}

// @f3 0x00cd8c00
// name: invented. Start-up code: registers the setting "sMiscPlayerDeadLoadOption".
#include <stdlib.h>
namespace f3m_00cd8c00 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f65570;
void __cdecl DestroySetting_sMiscPlayerDeadLoadOption();

void __cdecl InitSetting_sMiscPlayerDeadLoadOption()
{
    DAT_00f65570.Setting::Setting();
    atexit(DestroySetting_sMiscPlayerDeadLoadOption);
}
}

// @f3 0x00cc3aa0
// name: invented. Start-up code: registers the setting "fScrollCostMult".
#include <stdlib.h>
namespace f3m_00cc3aa0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62b7c;
void __cdecl DestroySetting_fScrollCostMult();

void __cdecl InitSetting_fScrollCostMult()
{
    DAT_00f62b7c.Setting::Setting();
    atexit(DestroySetting_fScrollCostMult);
}
}

// @f3 0x00cc4520
// name: invented. Start-up code: registers the setting "sGold".
#include <stdlib.h>
namespace f3m_00cc4520 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62cf0;
void __cdecl DestroySetting_sGold();

void __cdecl InitSetting_sGold()
{
    DAT_00f62cf0.Setting::Setting();
    atexit(DestroySetting_sGold);
}
}

// @f3 0x00cd5860
// name: invented. Start-up code: registers the setting "sLockpickSkillText".
#include <stdlib.h>
namespace f3m_00cd5860 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64f4c;
void __cdecl DestroySetting_sLockpickSkillText();

void __cdecl InitSetting_sLockpickSkillText()
{
    DAT_00f64f4c.Setting::Setting();
    atexit(DestroySetting_sLockpickSkillText);
}
}

// @f3 0x00cd70a0
// name: invented. Start-up code: registers the setting "sFindingContentMessage".
#include <stdlib.h>
namespace f3m_00cd70a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f65204;
void __cdecl DestroySetting_sFindingContentMessage();

void __cdecl InitSetting_sFindingContentMessage()
{
    DAT_00f65204.Setting::Setting();
    atexit(DestroySetting_sFindingContentMessage);
}
}

// @f3 0x00cd5020
// name: invented. Start-up code: registers the setting "sCantEquipGeneric".
#include <stdlib.h>
namespace f3m_00cd5020 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64e44;
void __cdecl DestroySetting_sCantEquipGeneric();

void __cdecl InitSetting_sCantEquipGeneric()
{
    DAT_00f64e44.Setting::Setting();
    atexit(DestroySetting_sCantEquipGeneric);
}
}

// @f3 0x00cc4fa0
// name: invented. Start-up code: registers the setting "sHigh".
#include <stdlib.h>
namespace f3m_00cc4fa0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62e40;
void __cdecl DestroySetting_sHigh();

void __cdecl InitSetting_sHigh()
{
    DAT_00f62e40.Setting::Setting();
    atexit(DestroySetting_sHigh);
}
}

// @f3 0x00cc91a0
// name: invented. Start-up code: registers the setting "sInventoryMisc".
#include <stdlib.h>
namespace f3m_00cc91a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63680;
void __cdecl DestroySetting_sInventoryMisc();

void __cdecl InitSetting_sInventoryMisc()
{
    DAT_00f63680.Setting::Setting();
    atexit(DestroySetting_sInventoryMisc);
}
}

// @f3 0x00cd44e0
// name: invented. Start-up code: registers the setting "iBurnMinimumMillis".
#include <stdlib.h>
namespace f3m_00cd44e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64cdc;
void __cdecl DestroySetting_iBurnMinimumMillis();

void __cdecl InitSetting_iBurnMinimumMillis()
{
    DAT_00f64cdc.Setting::Setting();
    atexit(DestroySetting_iBurnMinimumMillis);
}
}

// @f3 0x00cd1d80
// name: invented. Start-up code: registers the setting "sDefaults".
#include <stdlib.h>
namespace f3m_00cd1d80 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f647f0;
void __cdecl DestroySetting_sDefaults();

void __cdecl InitSetting_sDefaults()
{
    DAT_00f647f0.Setting::Setting();
    atexit(DestroySetting_sDefaults);
}
}

// @f3 0x00cd1180
// name: invented. Start-up code: registers the setting "sHowMany".
#include <stdlib.h>
namespace f3m_00cd1180 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64670;
void __cdecl DestroySetting_sHowMany();

void __cdecl InitSetting_sHowMany()
{
    DAT_00f64670.Setting::Setting();
    atexit(DestroySetting_sHowMany);
}
}

// @f3 0x00cc94a0
// name: invented. Start-up code: registers the setting "sLevelUpTitleText".
#include <stdlib.h>
namespace f3m_00cc94a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f636e0;
void __cdecl DestroySetting_sLevelUpTitleText();

void __cdecl InitSetting_sLevelUpTitleText()
{
    DAT_00f636e0.Setting::Setting();
    atexit(DestroySetting_sLevelUpTitleText);
}
}

// @f3 0x00ccf260
// name: invented. Start-up code: registers the setting "sRSMShapeOption03".
#include <stdlib.h>
namespace f3m_00ccf260 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f6428c;
void __cdecl DestroySetting_sRSMShapeOption03();

void __cdecl InitSetting_sRSMShapeOption03()
{
    DAT_00f6428c.Setting::Setting();
    atexit(DestroySetting_sRSMShapeOption03);
}
}

// @f3 0x00cd0220
// name: invented. Start-up code: registers the setting "sRSMToneOption02".
#include <stdlib.h>
namespace f3m_00cd0220 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64484;
void __cdecl DestroySetting_sRSMToneOption02();

void __cdecl InitSetting_sRSMToneOption02()
{
    DAT_00f64484.Setting::Setting();
    atexit(DestroySetting_sRSMToneOption02);
}
}

// @f3 0x00cc4a60
// name: invented. Start-up code: registers the setting "sAddItemtoSpellList".
#include <stdlib.h>
namespace f3m_00cc4a60 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62d98;
void __cdecl DestroySetting_sAddItemtoSpellList();

void __cdecl InitSetting_sAddItemtoSpellList()
{
    DAT_00f62d98.Setting::Setting();
    atexit(DestroySetting_sAddItemtoSpellList);
}
}

// @f3 0x00cc2780
// name: invented. Start-up code: registers the setting "fMagicCEEnchantMagOffset".
#include <stdlib.h>
namespace f3m_00cc2780 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62918;
void __cdecl DestroySetting_fMagicCEEnchantMagOffset();

void __cdecl InitSetting_fMagicCEEnchantMagOffset()
{
    DAT_00f62918.Setting::Setting();
    atexit(DestroySetting_fMagicCEEnchantMagOffset);
}
}

// @f3 0x00cd7400
// name: invented. Start-up code: registers the setting "sPoisonBowConfirmMessage".
#include <stdlib.h>
namespace f3m_00cd7400 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f65270;
void __cdecl DestroySetting_sPoisonBowConfirmMessage();

void __cdecl InitSetting_sPoisonBowConfirmMessage()
{
    DAT_00f65270.Setting::Setting();
    atexit(DestroySetting_sPoisonBowConfirmMessage);
}
}

// @f3 0x00ccdac0
// name: invented. Start-up code: registers the setting "sLipstickdarkred".
#include <stdlib.h>
namespace f3m_00ccdac0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63f98;
void __cdecl DestroySetting_sLipstickdarkred();

void __cdecl InitSetting_sLipstickdarkred()
{
    DAT_00f63f98.Setting::Setting();
    atexit(DestroySetting_sLipstickdarkred);
}
}

// @f3 0x00cc06e0
// name: invented. Start-up code: registers the setting "fMagicEnchantmentChargeMult".
#include <stdlib.h>
namespace f3m_00cc06e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62504;
void __cdecl DestroySetting_fMagicEnchantmentChargeMult();

void __cdecl InitSetting_fMagicEnchantmentChargeMult()
{
    DAT_00f62504.Setting::Setting();
    atexit(DestroySetting_fMagicEnchantmentChargeMult);
}
}

// @f3 0x00cc8180
// name: invented. Start-up code: registers the setting "fQuestCinematicObjectiveFadeOut".
#include <stdlib.h>
namespace f3m_00cc8180 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f6347c;
void __cdecl DestroySetting_fQuestCinematicObjectiveFadeOut();

void __cdecl InitSetting_fQuestCinematicObjectiveFadeOut()
{
    DAT_00f6347c.Setting::Setting();
    atexit(DestroySetting_fQuestCinematicObjectiveFadeOut);
}
}

// @f3 0x00cd29e0
// name: invented. Start-up code: registers the setting "sYSensitivity".
#include <stdlib.h>
namespace f3m_00cd29e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f6497c;
void __cdecl DestroySetting_sYSensitivity();

void __cdecl InitSetting_sYSensitivity()
{
    DAT_00f6497c.Setting::Setting();
    atexit(DestroySetting_sYSensitivity);
}
}

// @f3 0x00cd3fa0
// name: invented. Start-up code: registers the setting "sStatsEFFAbbrev".
#include <stdlib.h>
namespace f3m_00cd3fa0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64c34;
void __cdecl DestroySetting_sStatsEFFAbbrev();

void __cdecl InitSetting_sStatsEFFAbbrev()
{
    DAT_00f64c34.Setting::Setting();
    atexit(DestroySetting_sStatsEFFAbbrev);
}
}

// @f3 0x00cc7520
// name: invented. Start-up code: registers the setting "iQuestReminderTimerLimit".
#include <stdlib.h>
namespace f3m_00cc7520 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f632f0;
void __cdecl DestroySetting_iQuestReminderTimerLimit();

void __cdecl InitSetting_iQuestReminderTimerLimit()
{
    DAT_00f632f0.Setting::Setting();
    atexit(DestroySetting_iQuestReminderTimerLimit);
}
}

// @f3 0x00cd08e0
// name: invented. Start-up code: registers the setting "sRSMToneOption20".
#include <stdlib.h>
namespace f3m_00cd08e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f6455c;
void __cdecl DestroySetting_sRSMToneOption20();

void __cdecl InitSetting_sRSMToneOption20()
{
    DAT_00f6455c.Setting::Setting();
    atexit(DestroySetting_sRSMToneOption20);
}
}

// @f3 0x00cccce0
// name: invented. Start-up code: registers the setting "sNosenostriltilt".
#include <stdlib.h>
namespace f3m_00cccce0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63ddc;
void __cdecl DestroySetting_sNosenostriltilt();

void __cdecl InitSetting_sNosenostriltilt()
{
    DAT_00f63ddc.Setting::Setting();
    atexit(DestroySetting_sNosenostriltilt);
}
}

// @f3 0x00cde730
// name: invented. Start-up code: registers the setting "fTrackDeadZoneXY".
#include <stdlib.h>
namespace f3m_00cde730 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f65828;
void __cdecl DestroySetting_fTrackDeadZoneXY();

void __cdecl InitSetting_fTrackDeadZoneXY()
{
    DAT_00f65828.Setting::Setting();
    atexit(DestroySetting_fTrackDeadZoneXY);
}
}

// @f3 0x00cc3680
// name: invented. Start-up code: registers the setting "fAbsorbBoltGrowWidth".
#include <stdlib.h>
namespace f3m_00cc3680 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62af8;
void __cdecl DestroySetting_fAbsorbBoltGrowWidth();

void __cdecl InitSetting_fAbsorbBoltGrowWidth()
{
    DAT_00f62af8.Setting::Setting();
    atexit(DestroySetting_fAbsorbBoltGrowWidth);
}
}

// @f3 0x00ccb8a0
// name: invented. Start-up code: registers the setting "sJaw".
#include <stdlib.h>
namespace f3m_00ccb8a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63b54;
void __cdecl DestroySetting_sJaw();

void __cdecl InitSetting_sJaw()
{
    DAT_00f63b54.Setting::Setting();
    atexit(DestroySetting_sJaw);
}
}

// @f3 0x00cd4c60
// name: invented. Start-up code: registers the setting "sVATSMessageNoAmmo".
#include <stdlib.h>
namespace f3m_00cd4c60 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64dcc;
void __cdecl DestroySetting_sVATSMessageNoAmmo();

void __cdecl InitSetting_sVATSMessageNoAmmo()
{
    DAT_00f64dcc.Setting::Setting();
    atexit(DestroySetting_sVATSMessageNoAmmo);
}
}

// @f3 0x00cd6e60
// name: invented. Start-up code: registers the setting "sCorruptContentMessage".
#include <stdlib.h>
namespace f3m_00cd6e60 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f651bc;
void __cdecl DestroySetting_sCorruptContentMessage();

void __cdecl InitSetting_sCorruptContentMessage()
{
    DAT_00f651bc.Setting::Setting();
    atexit(DestroySetting_sCorruptContentMessage);
}
}

// @f3 0x00cc48e0
// name: invented. Start-up code: registers the setting "sOff".
#include <stdlib.h>
namespace f3m_00cc48e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62d68;
void __cdecl DestroySetting_sOff();

void __cdecl InitSetting_sOff()
{
    DAT_00f62d68.Setting::Setting();
    atexit(DestroySetting_sOff);
}
}

// @f3 0x00cd6aa0
// name: invented. Start-up code: registers the setting "sLoading".
#include <stdlib.h>
namespace f3m_00cd6aa0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f65144;
void __cdecl DestroySetting_sLoading();

void __cdecl InitSetting_sLoading()
{
    DAT_00f65144.Setting::Setting();
    atexit(DestroySetting_sLoading);
}
}

// @f3 0x00cc1d00
// name: invented. Start-up code: registers the setting "iMagicLightMaxCount".
#include <stdlib.h>
namespace f3m_00cc1d00 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f627c8;
void __cdecl DestroySetting_iMagicLightMaxCount();

void __cdecl InitSetting_iMagicLightMaxCount()
{
    DAT_00f627c8.Setting::Setting();
    atexit(DestroySetting_iMagicLightMaxCount);
}
}

// @f3 0x00cc68c0
// name: invented. Start-up code: registers the setting "iHackingDumpRate".
#include <stdlib.h>
namespace f3m_00cc68c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63164;
void __cdecl DestroySetting_iHackingDumpRate();

void __cdecl InitSetting_iHackingDumpRate()
{
    DAT_00f63164.Setting::Setting();
    atexit(DestroySetting_iHackingDumpRate);
}
}

// @f3 0x00cc4dc0
// name: invented. Start-up code: registers the setting "sContinue".
#include <stdlib.h>
namespace f3m_00cc4dc0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62e04;
void __cdecl DestroySetting_sContinue();

void __cdecl InitSetting_sContinue()
{
    DAT_00f62e04.Setting::Setting();
    atexit(DestroySetting_sContinue);
}
}

// @f3 0x00cd3520
// name: invented. Start-up code: registers the setting "sQuicksaveAbbrev".
#include <stdlib.h>
namespace f3m_00cd3520 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64ae4;
void __cdecl DestroySetting_sQuicksaveAbbrev();

void __cdecl InitSetting_sQuicksaveAbbrev()
{
    DAT_00f64ae4.Setting::Setting();
    atexit(DestroySetting_sQuicksaveAbbrev);
}
}

// @f3 0x00cc3440
// name: invented. Start-up code: registers the setting "iShockDebug".
#include <stdlib.h>
namespace f3m_00cc3440 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62ab0;
void __cdecl DestroySetting_iShockDebug();

void __cdecl InitSetting_iShockDebug()
{
    DAT_00f62ab0.Setting::Setting();
    atexit(DestroySetting_iShockDebug);
}
}

// @f3 0x00ccb5a0
// name: invented. Start-up code: registers the setting "sTone".
#include <stdlib.h>
namespace f3m_00ccb5a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63af4;
void __cdecl DestroySetting_sTone();

void __cdecl InitSetting_sTone()
{
    DAT_00f63af4.Setting::Setting();
    atexit(DestroySetting_sTone);
}
}

// @f3 0x00cd4780
// name: invented. Start-up code: registers the setting "sAutoAttempt".
#include <stdlib.h>
namespace f3m_00cd4780 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64d30;
void __cdecl DestroySetting_sAutoAttempt();

void __cdecl InitSetting_sAutoAttempt()
{
    DAT_00f64d30.Setting::Setting();
    atexit(DestroySetting_sAutoAttempt);
}
}

// @f3 0x00cd7e80
// Start-up code: registers the setting "sChemsAddicted".
#include <stdlib.h>
namespace f3m_00cd7e80 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f653c0;
void __cdecl DestroySetting_sChemsAddicted();

void __cdecl FUN_00cd7e80()
{
    DAT_00f653c0.Setting::Setting();
    atexit(DestroySetting_sChemsAddicted);
}
}

// @f3 0x00cc0500
// name: invented. Start-up code: registers the setting "fMagicSpellLevelApprenticeMin".
#include <stdlib.h>
namespace f3m_00cc0500 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f624c8;
void __cdecl DestroySetting_fMagicSpellLevelApprenticeMin();

void __cdecl InitSetting_fMagicSpellLevelApprenticeMin()
{
    DAT_00f624c8.Setting::Setting();
    atexit(DestroySetting_fMagicSpellLevelApprenticeMin);
}
}

// @f3 0x00ccd4c0
// name: invented. Start-up code: registers the setting "sEyesocketsbruised".
#include <stdlib.h>
namespace f3m_00ccd4c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63ed8;
void __cdecl DestroySetting_sEyesocketsbruised();

void __cdecl InitSetting_sEyesocketsbruised()
{
    DAT_00f63ed8.Setting::Setting();
    atexit(DestroySetting_sEyesocketsbruised);
}
}

// @f3 0x00cc44c0
// name: invented. Start-up code: registers the setting "sTo".
#include <stdlib.h>
namespace f3m_00cc44c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62ce4;
void __cdecl DestroySetting_sTo();

void __cdecl InitSetting_sTo()
{
    DAT_00f62ce4.Setting::Setting();
    atexit(DestroySetting_sTo);
}
}

// @f3 0x00cd4180
// name: invented. Start-up code: registers the setting "sAlignNeutral".
#include <stdlib.h>
namespace f3m_00cd4180 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64c70;
void __cdecl DestroySetting_sAlignNeutral();

void __cdecl InitSetting_sAlignNeutral()
{
    DAT_00f64c70.Setting::Setting();
    atexit(DestroySetting_sAlignNeutral);
}
}

// @f3 0x00cd5260
// name: invented. Start-up code: registers the setting "sHeavyArmorNoJump".
#include <stdlib.h>
namespace f3m_00cd5260 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64e8c;
void __cdecl DestroySetting_sHeavyArmorNoJump();

void __cdecl InitSetting_sHeavyArmorNoJump()
{
    DAT_00f64e8c.Setting::Setting();
    atexit(DestroySetting_sHeavyArmorNoJump);
}
}

// @f3 0x00cd5500
// name: invented. Start-up code: registers the setting "sLockpickingTitle".
#include <stdlib.h>
namespace f3m_00cd5500 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64ee0;
void __cdecl DestroySetting_sLockpickingTitle();

void __cdecl InitSetting_sLockpickingTitle()
{
    DAT_00f64ee0.Setting::Setting();
    atexit(DestroySetting_sLockpickingTitle);
}
}

// @f3 0x00cc7ee0
// name: invented. Start-up code: registers the setting "fExplosiveIndicatorDistance".
#include <stdlib.h>
namespace f3m_00cc7ee0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63428;
void __cdecl DestroySetting_fExplosiveIndicatorDistance();

void __cdecl InitSetting_fExplosiveIndicatorDistance()
{
    DAT_00f63428.Setting::Setting();
    atexit(DestroySetting_fExplosiveIndicatorDistance);
}
}

// @f3 0x00cc7ca0
// name: invented. Start-up code: registers the setting "sKarmaMinorGainedImage".
#include <stdlib.h>
namespace f3m_00cc7ca0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f633e0;
void __cdecl DestroySetting_sKarmaMinorGainedImage();

void __cdecl InitSetting_sKarmaMinorGainedImage()
{
    DAT_00f633e0.Setting::Setting();
    atexit(DestroySetting_sKarmaMinorGainedImage);
}
}

// @f3 0x00cc7b80
// name: invented. Start-up code: registers the setting "sKarmaMajorLost".
#include <stdlib.h>
namespace f3m_00cc7b80 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f633bc;
void __cdecl DestroySetting_sKarmaMajorLost();

void __cdecl InitSetting_sKarmaMajorLost()
{
    DAT_00f633bc.Setting::Setting();
    atexit(DestroySetting_sKarmaMajorLost);
}
}

// @f3 0x00cd2140
// name: invented. Start-up code: registers the setting "sMakeDefaults".
#include <stdlib.h>
namespace f3m_00cd2140 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64868;
void __cdecl DestroySetting_sMakeDefaults();

void __cdecl InitSetting_sMakeDefaults()
{
    DAT_00f64868.Setting::Setting();
    atexit(DestroySetting_sMakeDefaults);
}
}

// @f3 0x00cc71c0
// name: invented. Start-up code: registers the setting "sSpeechChallengeSuccess".
#include <stdlib.h>
namespace f3m_00cc71c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63284;
void __cdecl DestroySetting_sSpeechChallengeSuccess();

void __cdecl InitSetting_sSpeechChallengeSuccess()
{
    DAT_00f63284.Setting::Setting();
    atexit(DestroySetting_sSpeechChallengeSuccess);
}
}

// @f3 0x00cc0e60
// name: invented. Start-up code: registers the setting "fMagicAreaScale".
#include <stdlib.h>
namespace f3m_00cc0e60 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f625f4;
void __cdecl DestroySetting_fMagicAreaScale();

void __cdecl InitSetting_fMagicAreaScale()
{
    DAT_00f625f4.Setting::Setting();
    atexit(DestroySetting_fMagicAreaScale);
}
}

// @f3 0x00cde910
// name: invented. Start-up code: registers the setting "fLookDownDisableBlinkingAmt".
#include <stdlib.h>
namespace f3m_00cde910 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f65864;
void __cdecl DestroySetting_fLookDownDisableBlinkingAmt();

void __cdecl InitSetting_fLookDownDisableBlinkingAmt()
{
    DAT_00f65864.Setting::Setting();
    atexit(DestroySetting_fLookDownDisableBlinkingAmt);
}
}

// @f3 0x00cd6860
// name: invented. Start-up code: registers the setting "sQuickLoading".
#include <stdlib.h>
namespace f3m_00cd6860 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f650fc;
void __cdecl DestroySetting_sQuickLoading();

void __cdecl InitSetting_sQuickLoading()
{
    DAT_00f650fc.Setting::Setting();
    atexit(DestroySetting_sQuickLoading);
}
}

// @f3 0x00ccbe40
// name: invented. Start-up code: registers the setting "sBrowRidgeInner".
#include <stdlib.h>
namespace f3m_00ccbe40 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63c08;
void __cdecl DestroySetting_sBrowRidgeInner();

void __cdecl InitSetting_sBrowRidgeInner()
{
    DAT_00f63c08.Setting::Setting();
    atexit(DestroySetting_sBrowRidgeInner);
}
}

// @f3 0x00cd66e0
// name: invented. Start-up code: registers the setting "sLoadFromMainMenu".
#include <stdlib.h>
namespace f3m_00cd66e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f650cc;
void __cdecl DestroySetting_sLoadFromMainMenu();

void __cdecl InitSetting_sLoadFromMainMenu()
{
    DAT_00f650cc.Setting::Setting();
    atexit(DestroySetting_sLoadFromMainMenu);
}
}

// @f3 0x00cdebb0
// name: invented. Start-up code: registers the setting "fEyeHeadingMaxOffsetEmotionSad".
#include <stdlib.h>
namespace f3m_00cdebb0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f658b8;
void __cdecl DestroySetting_fEyeHeadingMaxOffsetEmotionSad();

void __cdecl InitSetting_fEyeHeadingMaxOffsetEmotionSad()
{
    DAT_00f658b8.Setting::Setting();
    atexit(DestroySetting_fEyeHeadingMaxOffsetEmotionSad);
}
}

// @f3 0x00ccb4e0
// name: invented. Start-up code: registers the setting "sLength".
#include <stdlib.h>
namespace f3m_00ccb4e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63adc;
void __cdecl DestroySetting_sLength();

void __cdecl InitSetting_sLength()
{
    DAT_00f63adc.Setting::Setting();
    atexit(DestroySetting_sLength);
}
}

// @f3 0x00cc9920
// name: invented. Start-up code: registers the setting "sTravel".
#include <stdlib.h>
namespace f3m_00cc9920 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63770;
void __cdecl DestroySetting_sTravel();

void __cdecl InitSetting_sTravel()
{
    DAT_00f63770.Setting::Setting();
    atexit(DestroySetting_sTravel);
}
}

// @f3 0x00cc2120
// name: invented. Start-up code: registers the setting "fMagicTelekinesisSpringElasticity".
#include <stdlib.h>
namespace f3m_00cc2120 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f6284c;
void __cdecl DestroySetting_fMagicTelekinesisSpringElasticity();

void __cdecl InitSetting_fMagicTelekinesisSpringElasticity()
{
    DAT_00f6284c.Setting::Setting();
    atexit(DestroySetting_fMagicTelekinesisSpringElasticity);
}
}

// @f3 0x00ccaac0
// name: invented. Start-up code: registers the setting "fLocalPlayerCursorMaxSize".
#include <stdlib.h>
namespace f3m_00ccaac0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f639a4;
void __cdecl DestroySetting_fLocalPlayerCursorMaxSize();

void __cdecl InitSetting_fLocalPlayerCursorMaxSize()
{
    DAT_00f639a4.Setting::Setting();
    atexit(DestroySetting_fLocalPlayerCursorMaxSize);
}
}

// @f3 0x00cc9560
// name: invented. Start-up code: registers the setting "sLevelUpPerkCounter".
#include <stdlib.h>
namespace f3m_00cc9560 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f636f8;
void __cdecl DestroySetting_sLevelUpPerkCounter();

void __cdecl InitSetting_sLevelUpPerkCounter()
{
    DAT_00f636f8.Setting::Setting();
    atexit(DestroySetting_sLevelUpPerkCounter);
}
}

// @f3 0x00ccf080
// name: invented. Start-up code: registers the setting "sRSMConfirmDone".
#include <stdlib.h>
namespace f3m_00ccf080 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64250;
void __cdecl DestroySetting_sRSMConfirmDone();

void __cdecl InitSetting_sRSMConfirmDone()
{
    DAT_00f64250.Setting::Setting();
    atexit(DestroySetting_sRSMConfirmDone);
}
}

// @f3 0x00cccb60
// name: invented. Start-up code: registers the setting "sNosebridgeshallow".
#include <stdlib.h>
namespace f3m_00cccb60 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63dac;
void __cdecl DestroySetting_sNosebridgeshallow();

void __cdecl InitSetting_sNosebridgeshallow()
{
    DAT_00f63dac.Setting::Setting();
    atexit(DestroySetting_sNosebridgeshallow);
}
}

// @f3 0x00cc3ec0
// name: invented. Start-up code: registers the setting "sSexMale".
#include <stdlib.h>
namespace f3m_00cc3ec0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62c24;
void __cdecl DestroySetting_sSexMale();

void __cdecl InitSetting_sSexMale()
{
    DAT_00f62c24.Setting::Setting();
    atexit(DestroySetting_sSexMale);
}
}

// @f3 0x00cc6ec0
// name: invented. Start-up code: registers the setting "sJunk".
#include <stdlib.h>
namespace f3m_00cc6ec0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63224;
void __cdecl DestroySetting_sJunk();

void __cdecl InitSetting_sJunk()
{
    DAT_00f63224.Setting::Setting();
    atexit(DestroySetting_sJunk);
}
}

// @f3 0x00cc66e0
// name: invented. Start-up code: registers the setting "sHackingAccessing1".
#include <stdlib.h>
namespace f3m_00cc66e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63128;
void __cdecl DestroySetting_sHackingAccessing1();

void __cdecl InitSetting_sHackingAccessing1()
{
    DAT_00f63128.Setting::Setting();
    atexit(DestroySetting_sHackingAccessing1);
}
}

// @f3 0x00cc3c80
// name: invented. Start-up code: registers the setting "fConcussionTimer".
#include <stdlib.h>
namespace f3m_00cc3c80 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62bb8;
void __cdecl DestroySetting_fConcussionTimer();

void __cdecl InitSetting_fConcussionTimer()
{
    DAT_00f62bb8.Setting::Setting();
    atexit(DestroySetting_fConcussionTimer);
}
}

// @f3 0x00ccbf00
// name: invented. Start-up code: registers the setting "sCheekboneslow".
#include <stdlib.h>
namespace f3m_00ccbf00 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63c20;
void __cdecl DestroySetting_sCheekboneslow();

void __cdecl InitSetting_sCheekboneslow()
{
    DAT_00f63c20.Setting::Setting();
    atexit(DestroySetting_sCheekboneslow);
}
}

// @f3 0x00cc1700
// name: invented. Start-up code: registers the setting "fWortStrMult".
#include <stdlib.h>
namespace f3m_00cc1700 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62708;
void __cdecl DestroySetting_fWortStrMult();

void __cdecl InitSetting_fWortStrMult()
{
    DAT_00f62708.Setting::Setting();
    atexit(DestroySetting_fWortStrMult);
}
}

// @f3 0x00cd88a0
// name: invented. Start-up code: registers the setting "sNoFastTravelUndiscovered".
#include <stdlib.h>
namespace f3m_00cd88a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f65504;
void __cdecl DestroySetting_sNoFastTravelUndiscovered();

void __cdecl InitSetting_sNoFastTravelUndiscovered()
{
    DAT_00f65504.Setting::Setting();
    atexit(DestroySetting_sNoFastTravelUndiscovered);
}
}

// @f3 0x00cd7b20
// name: invented. Start-up code: registers the setting "sSelfRange".
#include <stdlib.h>
namespace f3m_00cd7b20 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f65354;
void __cdecl DestroySetting_sSelfRange();

void __cdecl InitSetting_sSelfRange()
{
    DAT_00f65354.Setting::Setting();
    atexit(DestroySetting_sSelfRange);
}
}

// @f3 0x00cc7160
// name: invented. Start-up code: registers the setting "fDialogFocalDepthStrength".
#include <stdlib.h>
namespace f3m_00cc7160 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63278;
void __cdecl DestroySetting_fDialogFocalDepthStrength();

void __cdecl InitSetting_fDialogFocalDepthStrength()
{
    DAT_00f63278.Setting::Setting();
    atexit(DestroySetting_fDialogFocalDepthStrength);
}
}

// @f3 0x00ccb180
// name: invented. Start-up code: registers the setting "sEyes".
#include <stdlib.h>
namespace f3m_00ccb180 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63a70;
void __cdecl DestroySetting_sEyes();

void __cdecl InitSetting_sEyes()
{
    DAT_00f63a70.Setting::Setting();
    atexit(DestroySetting_sEyes);
}
}

// @f3 0x00cd78e0
// name: invented. Start-up code: registers the setting "sAddedEffects".
#include <stdlib.h>
namespace f3m_00cd78e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f6530c;
void __cdecl DestroySetting_sAddedEffects();

void __cdecl InitSetting_sAddedEffects()
{
    DAT_00f6530c.Setting::Setting();
    atexit(DestroySetting_sAddedEffects);
}
}

// @f3 0x00ccea20
// name: invented. Start-up code: registers the setting "sRSMRace".
#include <stdlib.h>
namespace f3m_00ccea20 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64184;
void __cdecl DestroySetting_sRSMRace();

void __cdecl InitSetting_sRSMRace()
{
    DAT_00f64184.Setting::Setting();
    atexit(DestroySetting_sRSMRace);
}
}

// @f3 0x00cc8c60
// name: invented. Start-up code: registers the setting "sInventoryDamage".
#include <stdlib.h>
namespace f3m_00cc8c60 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f635d8;
void __cdecl DestroySetting_sInventoryDamage();

void __cdecl InitSetting_sInventoryDamage()
{
    DAT_00f635d8.Setting::Setting();
    atexit(DestroySetting_sInventoryDamage);
}
}

// @f3 0x00cd5dc0
#include <stdlib.h>
namespace f3m_00cd5dc0 {
struct Setting
{
    int unk00;
    int unk04;
    void FUN_0043b7f0(const char* a0, int a1);
};
extern Setting DAT_010732f0;
void __cdecl FUN_00d90be0();
}

// pdb: `dynamic initializer for 'iConcentricLengthMaxEasy'' | MenuGamesettings.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_iConcentricLengthMaxEasy()
{
    f3m_00cd5dc0::DAT_010732f0.FUN_0043b7f0("iConcentricLengthMaxEasy", 200);
    atexit(f3m_00cd5dc0::FUN_00d90be0);
}

// @f3 0x00cd65c0
// name: invented. Start-up code: registers the setting "sSaveGameCorruptMenuMessage".
#include <stdlib.h>
namespace f3m_00cd65c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f650a8;
void __cdecl DestroySetting_sSaveGameCorruptMenuMessage();

void __cdecl InitSetting_sSaveGameCorruptMenuMessage()
{
    DAT_00f650a8.Setting::Setting();
    atexit(DestroySetting_sSaveGameCorruptMenuMessage);
}
}

// @f3 0x00cc6380
// name: invented. Start-up code: registers the setting "sHackingGranted".
#include <stdlib.h>
namespace f3m_00cc6380 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f630bc;
void __cdecl DestroySetting_sHackingGranted();

void __cdecl InitSetting_sHackingGranted()
{
    DAT_00f630bc.Setting::Setting();
    atexit(DestroySetting_sHackingGranted);
}
}

// @f3 0x00cd2a40
// name: invented. Start-up code: registers the setting "sCameraPitch".
#include <stdlib.h>
namespace f3m_00cd2a40 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64988;
void __cdecl DestroySetting_sCameraPitch();

void __cdecl InitSetting_sCameraPitch()
{
    DAT_00f64988.Setting::Setting();
    atexit(DestroySetting_sCameraPitch);
}
}

// @f3 0x00ccb600
// name: invented. Start-up code: registers the setting "sRandom".
#include <stdlib.h>
namespace f3m_00ccb600 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63b00;
void __cdecl DestroySetting_sRandom();

void __cdecl InitSetting_sRandom()
{
    DAT_00f63b00.Setting::Setting();
    atexit(DestroySetting_sRandom);
}
}

// @f3 0x00ccb240
// name: invented. Start-up code: registers the setting "sComplexion".
#include <stdlib.h>
namespace f3m_00ccb240 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63a88;
void __cdecl DestroySetting_sComplexion();

void __cdecl InitSetting_sComplexion()
{
    DAT_00f63a88.Setting::Setting();
    atexit(DestroySetting_sComplexion);
}
}

// @f3 0x00ccb6c0
// name: invented. Start-up code: registers the setting "sGeneralFace".
#include <stdlib.h>
namespace f3m_00ccb6c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63b18;
void __cdecl DestroySetting_sGeneralFace();

void __cdecl InitSetting_sGeneralFace()
{
    DAT_00f63b18.Setting::Setting();
    atexit(DestroySetting_sGeneralFace);
}
}

// @f3 0x00cce120
// name: invented. Start-up code: registers the setting "sHairColor10".
#include <stdlib.h>
namespace f3m_00cce120 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64064;
void __cdecl DestroySetting_sHairColor10();

void __cdecl InitSetting_sHairColor10()
{
    DAT_00f64064.Setting::Setting();
    atexit(DestroySetting_sHairColor10);
}
}

// @f3 0x00cc8a20
// name: invented. Start-up code: registers the setting "sEnableHelp".
#include <stdlib.h>
namespace f3m_00cc8a20 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63590;
void __cdecl DestroySetting_sEnableHelp();

void __cdecl InitSetting_sEnableHelp()
{
    DAT_00f63590.Setting::Setting();
    atexit(DestroySetting_sEnableHelp);
}
}

// @f3 0x00ccddc0
// name: invented. Start-up code: registers the setting "sHairColor1".
#include <stdlib.h>
namespace f3m_00ccddc0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63ff8;
void __cdecl DestroySetting_sHairColor1();

void __cdecl InitSetting_sHairColor1()
{
    DAT_00f63ff8.Setting::Setting();
    atexit(DestroySetting_sHairColor1);
}
}

// @f3 0x00cdeb50
// name: invented. Start-up code: registers the setting "fEyePitchMinOffsetEmotionSad".
#include <stdlib.h>
namespace f3m_00cdeb50 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f658ac;
void __cdecl DestroySetting_fEyePitchMinOffsetEmotionSad();

void __cdecl InitSetting_fEyePitchMinOffsetEmotionSad()
{
    DAT_00f658ac.Setting::Setting();
    atexit(DestroySetting_fEyePitchMinOffsetEmotionSad);
}
}

// @f3 0x00cce540
// name: invented. Start-up code: registers the setting "iHairColor05".
#include <stdlib.h>
namespace f3m_00cce540 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f640e8;
void __cdecl DestroySetting_iHairColor05();

void __cdecl InitSetting_iHairColor05()
{
    DAT_00f640e8.Setting::Setting();
    atexit(DestroySetting_iHairColor05);
}
}

// @f3 0x00cc42e0
// name: invented. Start-up code: registers the setting "sCancel".
#include <stdlib.h>
namespace f3m_00cc42e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62ca8;
void __cdecl DestroySetting_sCancel();

void __cdecl InitSetting_sCancel()
{
    DAT_00f62ca8.Setting::Setting();
    atexit(DestroySetting_sCancel);
}
}

// @f3 0x00cc11c0
// name: invented. Start-up code: registers the setting "fMagicCloudFindTargetTime".
#include <stdlib.h>
namespace f3m_00cc11c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62660;
void __cdecl DestroySetting_fMagicCloudFindTargetTime();

void __cdecl InitSetting_fMagicCloudFindTargetTime()
{
    DAT_00f62660.Setting::Setting();
    atexit(DestroySetting_fMagicCloudFindTargetTime);
}
}

// @f3 0x00cd53e0
// name: invented. Start-up code: registers the setting "sDisableXBoxController".
#include <stdlib.h>
namespace f3m_00cd53e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64ebc;
void __cdecl DestroySetting_sDisableXBoxController();

void __cdecl InitSetting_sDisableXBoxController()
{
    DAT_00f64ebc.Setting::Setting();
    atexit(DestroySetting_sDisableXBoxController);
}
}

// @f3 0x00cd85a0
// name: invented. Start-up code: registers the setting "sSearch".
#include <stdlib.h>
namespace f3m_00cd85a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f654a4;
void __cdecl DestroySetting_sSearch();

void __cdecl InitSetting_sSearch()
{
    DAT_00f654a4.Setting::Setting();
    atexit(DestroySetting_sSearch);
}
}

// @f3 0x00cd35e0
// name: invented. Start-up code: registers the setting "sAmber".
#include <stdlib.h>
namespace f3m_00cd35e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64afc;
void __cdecl DestroySetting_sAmber();

void __cdecl InitSetting_sAmber()
{
    DAT_00f64afc.Setting::Setting();
    atexit(DestroySetting_sAmber);
}
}

// @f3 0x00cc27e0
// name: invented. Start-up code: registers the setting "fMagicDiseaseTransferBase".
#include <stdlib.h>
namespace f3m_00cc27e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62924;
void __cdecl DestroySetting_fMagicDiseaseTransferBase();

void __cdecl InitSetting_fMagicDiseaseTransferBase()
{
    DAT_00f62924.Setting::Setting();
    atexit(DestroySetting_fMagicDiseaseTransferBase);
}
}

// @f3 0x00cc3200
// name: invented. Start-up code: registers the setting "fShockBranchBoltsRadiusStrength".
#include <stdlib.h>
namespace f3m_00cc3200 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62a68;
void __cdecl DestroySetting_fShockBranchBoltsRadiusStrength();

void __cdecl InitSetting_fShockBranchBoltsRadiusStrength()
{
    DAT_00f62a68.Setting::Setting();
    atexit(DestroySetting_fShockBranchBoltsRadiusStrength);
}
}

// @f3 0x00ccd280
// name: invented. Start-up code: registers the setting "sBeardflushed".
#include <stdlib.h>
namespace f3m_00ccd280 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63e90;
void __cdecl DestroySetting_sBeardflushed();

void __cdecl InitSetting_sBeardflushed()
{
    DAT_00f63e90.Setting::Setting();
    atexit(DestroySetting_sBeardflushed);
}
}

// @f3 0x00ccb660
// name: invented. Start-up code: registers the setting "sReset".
#include <stdlib.h>
namespace f3m_00ccb660 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63b0c;
void __cdecl DestroySetting_sReset();

void __cdecl InitSetting_sReset()
{
    DAT_00f63b0c.Setting::Setting();
    atexit(DestroySetting_sReset);
}
}

// @f3 0x00cde670
// name: invented. Start-up code: registers the setting "fTrackEyeXY".
#include <stdlib.h>
namespace f3m_00cde670 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f65810;
void __cdecl DestroySetting_fTrackEyeXY();

void __cdecl InitSetting_fTrackEyeXY()
{
    DAT_00f65810.Setting::Setting();
    atexit(DestroySetting_fTrackEyeXY);
}
}

// @f3 0x00cd5320
// name: invented. Start-up code: registers the setting "sLostController".
#include <stdlib.h>
namespace f3m_00cd5320 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64ea4;
void __cdecl DestroySetting_sLostController();

void __cdecl InitSetting_sLostController()
{
    DAT_00f64ea4.Setting::Setting();
    atexit(DestroySetting_sLostController);
}
}

// @f3 0x00ccefc0
// name: invented. Start-up code: registers the setting "sRSMEyelids".
#include <stdlib.h>
namespace f3m_00ccefc0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64238;
void __cdecl DestroySetting_sRSMEyelids();

void __cdecl InitSetting_sRSMEyelids()
{
    DAT_00f64238.Setting::Setting();
    atexit(DestroySetting_sRSMEyelids);
}
}

// @f3 0x00cdd9c0
// name: invented. Start-up code: registers the setting "sRightLegDamagedMessage".
#include <stdlib.h>
namespace f3m_00cdd9c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f656a8;
void __cdecl DestroySetting_sRightLegDamagedMessage();

void __cdecl InitSetting_sRightLegDamagedMessage()
{
    DAT_00f656a8.Setting::Setting();
    atexit(DestroySetting_sRightLegDamagedMessage);
}
}

// @f3 0x00cd4a20
// name: invented. Start-up code: registers the setting "fVATSTargetSelectCamPanTime".
#include <stdlib.h>
namespace f3m_00cd4a20 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64d84;
void __cdecl DestroySetting_fVATSTargetSelectCamPanTime();

void __cdecl InitSetting_fVATSTargetSelectCamPanTime()
{
    DAT_00f64d84.Setting::Setting();
    atexit(DestroySetting_fVATSTargetSelectCamPanTime);
}
}

// @f3 0x00cd1c00
// name: invented. Start-up code: registers the setting "sGameplay".
#include <stdlib.h>
namespace f3m_00cd1c00 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f647c0;
void __cdecl DestroySetting_sGameplay();

void __cdecl InitSetting_sGameplay()
{
    DAT_00f647c0.Setting::Setting();
    atexit(DestroySetting_sGameplay);
}
}

// @f3 0x00cd55c0
// name: invented. Start-up code: registers the setting "sDecrease".
#include <stdlib.h>
namespace f3m_00cd55c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64ef8;
void __cdecl DestroySetting_sDecrease();

void __cdecl InitSetting_sDecrease()
{
    DAT_00f64ef8.Setting::Setting();
    atexit(DestroySetting_sDecrease);
}
}

// @f3 0x00ccd3a0
// name: invented. Start-up code: registers the setting "sBeardcircle".
#include <stdlib.h>
namespace f3m_00ccd3a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63eb4;
void __cdecl DestroySetting_sBeardcircle();

void __cdecl InitSetting_sBeardcircle()
{
    DAT_00f63eb4.Setting::Setting();
    atexit(DestroySetting_sBeardcircle);
}
}

// @f3 0x00cc0a40
// name: invented. Start-up code: registers the setting "fMagicBoltSegmentLength".
#include <stdlib.h>
namespace f3m_00cc0a40 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62570;
void __cdecl DestroySetting_fMagicBoltSegmentLength();

void __cdecl InitSetting_fMagicBoltSegmentLength()
{
    DAT_00f62570.Setting::Setting();
    atexit(DestroySetting_fMagicBoltSegmentLength);
}
}

// @f3 0x00ccb480
// name: invented. Start-up code: registers the setting "sBlue".
#include <stdlib.h>
namespace f3m_00ccb480 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63ad0;
void __cdecl DestroySetting_sBlue();

void __cdecl InitSetting_sBlue()
{
    DAT_00f63ad0.Setting::Setting();
    atexit(DestroySetting_sBlue);
}
}

// @f3 0x00cc6c80
// name: invented. Start-up code: registers the setting "sWeight".
#include <stdlib.h>
namespace f3m_00cc6c80 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f631dc;
void __cdecl DestroySetting_sWeight();

void __cdecl InitSetting_sWeight()
{
    DAT_00f631dc.Setting::Setting();
    atexit(DestroySetting_sWeight);
}
}

// @f3 0x00cc0f80
// name: invented. Start-up code: registers the setting "fMagicProjectileBaseSpeed".
#include <stdlib.h>
namespace f3m_00cc0f80 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62618;
void __cdecl DestroySetting_fMagicProjectileBaseSpeed();

void __cdecl InitSetting_fMagicProjectileBaseSpeed()
{
    DAT_00f62618.Setting::Setting();
    atexit(DestroySetting_fMagicProjectileBaseSpeed);
}
}

// @f3 0x00cd3820
// name: invented. Start-up code: registers the setting "sLightFade".
#include <stdlib.h>
namespace f3m_00cd3820 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64b44;
void __cdecl DestroySetting_sLightFade();

void __cdecl InitSetting_sLightFade()
{
    DAT_00f64b44.Setting::Setting();
    atexit(DestroySetting_sLightFade);
}
}

// @f3 0x00cc5c60
// name: invented. Start-up code: registers the setting "sComputersLogon".
#include <stdlib.h>
namespace f3m_00cc5c60 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62fd8;
void __cdecl DestroySetting_sComputersLogon();

void __cdecl InitSetting_sComputersLogon()
{
    DAT_00f62fd8.Setting::Setting();
    atexit(DestroySetting_sComputersLogon);
}
}

// @f3 0x00cd51a0
// name: invented. Start-up code: registers the setting "sCanNotEquipWornEnchantment".
#include <stdlib.h>
namespace f3m_00cd51a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64e74;
void __cdecl DestroySetting_sCanNotEquipWornEnchantment();

void __cdecl InitSetting_sCanNotEquipWornEnchantment()
{
    DAT_00f64e74.Setting::Setting();
    atexit(DestroySetting_sCanNotEquipWornEnchantment);
}
}

// @f3 0x00cd64a0
// name: invented. Start-up code: registers the setting "sSaveGameIsCorrupt".
#include <stdlib.h>
namespace f3m_00cd64a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f65084;
void __cdecl DestroySetting_sSaveGameIsCorrupt();

void __cdecl InitSetting_sSaveGameIsCorrupt()
{
    DAT_00f65084.Setting::Setting();
    atexit(DestroySetting_sSaveGameIsCorrupt);
}
}

// @f3 0x00cd2ce0
// name: invented. Start-up code: registers the setting "sRadioVolume".
#include <stdlib.h>
namespace f3m_00cd2ce0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f649dc;
void __cdecl DestroySetting_sRadioVolume();

void __cdecl InitSetting_sRadioVolume()
{
    DAT_00f649dc.Setting::Setting();
    atexit(DestroySetting_sRadioVolume);
}
}

// @f3 0x00cd3d00
// name: invented. Start-up code: registers the setting "sStatsGeneral".
#include <stdlib.h>
namespace f3m_00cd3d00 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64be0;
void __cdecl DestroySetting_sStatsGeneral();

void __cdecl InitSetting_sStatsGeneral()
{
    DAT_00f64be0.Setting::Setting();
    atexit(DestroySetting_sStatsGeneral);
}
}

// @f3 0x00cc1520
// name: invented. Start-up code: registers the setting "fWortcraftChanceIntDenom".
#include <stdlib.h>
namespace f3m_00cc1520 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f626cc;
void __cdecl DestroySetting_fWortcraftChanceIntDenom();

void __cdecl InitSetting_fWortcraftChanceIntDenom()
{
    DAT_00f626cc.Setting::Setting();
    atexit(DestroySetting_fWortcraftChanceIntDenom);
}
}

// @f3 0x00ccef60
// name: invented. Start-up code: registers the setting "sRSMEyeSockets".
#include <stdlib.h>
namespace f3m_00ccef60 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f6422c;
void __cdecl DestroySetting_sRSMEyeSockets();

void __cdecl InitSetting_sRSMEyeSockets()
{
    DAT_00f6422c.Setting::Setting();
    atexit(DestroySetting_sRSMEyeSockets);
}
}

// @f3 0x00ccf380
// name: invented. Start-up code: registers the setting "sRSMShapeOption06".
#include <stdlib.h>
namespace f3m_00ccf380 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f642b0;
void __cdecl DestroySetting_sRSMShapeOption06();

void __cdecl InitSetting_sRSMShapeOption06()
{
    DAT_00f642b0.Setting::Setting();
    atexit(DestroySetting_sRSMShapeOption06);
}
}

// @f3 0x00cc5060
// name: invented. Start-up code: registers the setting "sRemoteActivation".
#include <stdlib.h>
namespace f3m_00cc5060 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62e58;
void __cdecl DestroySetting_sRemoteActivation();

void __cdecl InitSetting_sRemoteActivation()
{
    DAT_00f62e58.Setting::Setting();
    atexit(DestroySetting_sRemoteActivation);
}
}

// @f3 0x00ccf980
// name: invented. Start-up code: registers the setting "sRSMShapeOption27".
#include <stdlib.h>
namespace f3m_00ccf980 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64370;
void __cdecl DestroySetting_sRSMShapeOption27();

void __cdecl InitSetting_sRSMShapeOption27()
{
    DAT_00f64370.Setting::Setting();
    atexit(DestroySetting_sRSMShapeOption27);
}
}

// @f3 0x00cce2a0
// name: invented. Start-up code: registers the setting "sHairColor14".
#include <stdlib.h>
namespace f3m_00cce2a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64094;
void __cdecl DestroySetting_sHairColor14();

void __cdecl InitSetting_sHairColor14()
{
    DAT_00f64094.Setting::Setting();
    atexit(DestroySetting_sHairColor14);
}
}

// @f3 0x00cc9bc0
// name: invented. Start-up code: registers the setting "sRemoveMarker".
#include <stdlib.h>
namespace f3m_00cc9bc0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f637c4;
void __cdecl DestroySetting_sRemoveMarker();

void __cdecl InitSetting_sRemoveMarker()
{
    DAT_00f637c4.Setting::Setting();
    atexit(DestroySetting_sRemoveMarker);
}
}

// @f3 0x00cc6320
// name: invented. Start-up code: registers the setting "sHackingDenied".
#include <stdlib.h>
namespace f3m_00cc6320 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f630b0;
void __cdecl DestroySetting_sHackingDenied();

void __cdecl InitSetting_sHackingDenied()
{
    DAT_00f630b0.Setting::Setting();
    atexit(DestroySetting_sHackingDenied);
}
}

// @f3 0x00cd28c0
// name: invented. Start-up code: registers the setting "sBrightness".
#include <stdlib.h>
namespace f3m_00cd28c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64958;
void __cdecl DestroySetting_sBrightness();

void __cdecl InitSetting_sBrightness()
{
    DAT_00f64958.Setting::Setting();
    atexit(DestroySetting_sBrightness);
}
}

// @f3 0x00cc7700
// name: invented. Start-up code: registers the setting "sHUDHealth".
#include <stdlib.h>
namespace f3m_00cc7700 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f6332c;
void __cdecl DestroySetting_sHUDHealth();

void __cdecl InitSetting_sHUDHealth()
{
    DAT_00f6332c.Setting::Setting();
    atexit(DestroySetting_sHUDHealth);
}
}

// @f3 0x00ccd760
// name: invented. Start-up code: registers the setting "sEyeswhites".
#include <stdlib.h>
namespace f3m_00ccd760 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63f2c;
void __cdecl DestroySetting_sEyeswhites();

void __cdecl InitSetting_sEyeswhites()
{
    DAT_00f63f2c.Setting::Setting();
    atexit(DestroySetting_sEyeswhites);
}
}

// @f3 0x00ccf860
// name: invented. Start-up code: registers the setting "sRSMShapeOption20".
#include <stdlib.h>
namespace f3m_00ccf860 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f6434c;
void __cdecl DestroySetting_sRSMShapeOption20();

void __cdecl InitSetting_sRSMShapeOption20()
{
    DAT_00f6434c.Setting::Setting();
    atexit(DestroySetting_sRSMShapeOption20);
}
}

// @f3 0x00cc6da0
// name: invented. Start-up code: registers the setting "sSelect".
#include <stdlib.h>
namespace f3m_00cc6da0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63200;
void __cdecl DestroySetting_sSelect();

void __cdecl InitSetting_sSelect()
{
    DAT_00f63200.Setting::Setting();
    atexit(DestroySetting_sSelect);
}
}

// @f3 0x00cc2de0
// name: invented. Start-up code: registers the setting "fShockCoreColorB".
#include <stdlib.h>
namespace f3m_00cc2de0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f629e4;
void __cdecl DestroySetting_fShockCoreColorB();

void __cdecl InitSetting_fShockCoreColorB()
{
    DAT_00f629e4.Setting::Setting();
    atexit(DestroySetting_fShockCoreColorB);
}
}

// @f3 0x00cd84e0
// name: invented. Start-up code: registers the setting "sSteal".
#include <stdlib.h>
namespace f3m_00cd84e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f6548c;
void __cdecl DestroySetting_sSteal();

void __cdecl InitSetting_sSteal()
{
    DAT_00f6548c.Setting::Setting();
    atexit(DestroySetting_sSteal);
}
}

// @f3 0x00cd2080
// name: invented. Start-up code: registers the setting "sDownloadsNotAvail".
#include <stdlib.h>
namespace f3m_00cd2080 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64850;
void __cdecl DestroySetting_sDownloadsNotAvail();

void __cdecl InitSetting_sDownloadsNotAvail()
{
    DAT_00f64850.Setting::Setting();
    atexit(DestroySetting_sDownloadsNotAvail);
}
}

// @f3 0x00cc3620
// name: invented. Start-up code: registers the setting "fAbsorbBoltSmallWidth".
#include <stdlib.h>
namespace f3m_00cc3620 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62aec;
void __cdecl DestroySetting_fAbsorbBoltSmallWidth();

void __cdecl InitSetting_fAbsorbBoltSmallWidth()
{
    DAT_00f62aec.Setting::Setting();
    atexit(DestroySetting_fAbsorbBoltSmallWidth);
}
}

// @f3 0x00ccfe60
// name: invented. Start-up code: registers the setting "sRSMShapeOption45".
#include <stdlib.h>
namespace f3m_00ccfe60 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f6440c;
void __cdecl DestroySetting_sRSMShapeOption45();

void __cdecl InitSetting_sRSMShapeOption45()
{
    DAT_00f6440c.Setting::Setting();
    atexit(DestroySetting_sRSMShapeOption45);
}
}

// @f3 0x00cd1a20
// name: invented. Start-up code: registers the setting "sLoad".
#include <stdlib.h>
namespace f3m_00cd1a20 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64784;
void __cdecl DestroySetting_sLoad();

void __cdecl InitSetting_sLoad()
{
    DAT_00f64784.Setting::Setting();
    atexit(DestroySetting_sLoad);
}
}

// @f3 0x00cca460
// name: invented. Start-up code: registers the setting "sRadioWaveformFileFormat".
#include <stdlib.h>
namespace f3m_00cca460 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f638d8;
void __cdecl DestroySetting_sRadioWaveformFileFormat();

void __cdecl InitSetting_sRadioWaveformFileFormat()
{
    DAT_00f638d8.Setting::Setting();
    atexit(DestroySetting_sRadioWaveformFileFormat);
}
}

// @f3 0x00cc7400
// name: invented. Start-up code: registers the setting "sCantHotkeyBrokenItem".
#include <stdlib.h>
namespace f3m_00cc7400 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f632cc;
void __cdecl FUN_00d91500();

void __cdecl InitSetting_sCantHotkeyBrokenItem()
{
    DAT_00f632cc.Setting::Setting();
    atexit(FUN_00d91500);
}
}

// @f3 0x00cd2380
// name: invented. Start-up code: registers the setting "sSaveOnTravel".
#include <stdlib.h>
namespace f3m_00cd2380 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f648b0;
void __cdecl DestroySetting_sSaveOnTravel();

void __cdecl InitSetting_sSaveOnTravel()
{
    DAT_00f648b0.Setting::Setting();
    atexit(DestroySetting_sSaveOnTravel);
}
}

// @f3 0x00cc21e0
// name: invented. Start-up code: registers the setting "fMagicTelekinesisMaxForce".
#include <stdlib.h>
namespace f3m_00cc21e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62864;
void __cdecl DestroySetting_fMagicTelekinesisMaxForce();

void __cdecl InitSetting_fMagicTelekinesisMaxForce()
{
    DAT_00f62864.Setting::Setting();
    atexit(DestroySetting_fMagicTelekinesisMaxForce);
}
}

// @f3 0x00ccb960
// name: invented. Start-up code: registers the setting "sNose".
#include <stdlib.h>
namespace f3m_00ccb960 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63b6c;
void __cdecl DestroySetting_sNose();

void __cdecl InitSetting_sNose()
{
    DAT_00f63b6c.Setting::Setting();
    atexit(DestroySetting_sNose);
}
}

// @f3 0x00cd25c0
// name: invented. Start-up code: registers the setting "sPipboyColor".
#include <stdlib.h>
namespace f3m_00cd25c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f648f8;
void __cdecl DestroySetting_sPipboyColor();

void __cdecl InitSetting_sPipboyColor()
{
    DAT_00f648f8.Setting::Setting();
    atexit(DestroySetting_sPipboyColor);
}
}

// @f3 0x00cc2720
// name: invented. Start-up code: registers the setting "fMagicDispelMagnitudeMult".
#include <stdlib.h>
namespace f3m_00cc2720 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f6290c;
void __cdecl DestroySetting_fMagicDispelMagnitudeMult();

void __cdecl InitSetting_fMagicDispelMagnitudeMult()
{
    DAT_00f6290c.Setting::Setting();
    atexit(DestroySetting_fMagicDispelMagnitudeMult);
}
}

// @f3 0x00cd15a0
// name: invented. Start-up code: registers the setting "sNoWaitInCell".
#include <stdlib.h>
namespace f3m_00cd15a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f646f4;
void __cdecl DestroySetting_sNoWaitInCell();

void __cdecl InitSetting_sNoWaitInCell()
{
    DAT_00f646f4.Setting::Setting();
    atexit(DestroySetting_sNoWaitInCell);
}
}

// @f3 0x00cd63e0
// name: invented. Start-up code: registers the setting "sMenuDisplayDayString".
#include <stdlib.h>
namespace f3m_00cd63e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f6506c;
void __cdecl DestroySetting_sMenuDisplayDayString();

void __cdecl InitSetting_sMenuDisplayDayString()
{
    DAT_00f6506c.Setting::Setting();
    atexit(DestroySetting_sMenuDisplayDayString);
}
}

// @f3 0x00cddf00
// name: invented. Start-up code: registers the setting "sRightLegDamagedByPlayerIcon".
#include <stdlib.h>
namespace f3m_00cddf00 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f65750;
void __cdecl DestroySetting_sRightLegDamagedByPlayerIcon();

void __cdecl InitSetting_sRightLegDamagedByPlayerIcon()
{
    DAT_00f65750.Setting::Setting();
    atexit(DestroySetting_sRightLegDamagedByPlayerIcon);
}
}

// @f3 0x00cd39a0
// name: invented. Start-up code: registers the setting "sPleaseStandBy".
#include <stdlib.h>
namespace f3m_00cd39a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64b74;
void __cdecl DestroySetting_sPleaseStandBy();

void __cdecl InitSetting_sPleaseStandBy()
{
    DAT_00f64b74.Setting::Setting();
    atexit(DestroySetting_sPleaseStandBy);
}
}

// @f3 0x00cd6140
// name: invented. Start-up code: registers the setting "sMenuDisplayPlayTime".
#include <stdlib.h>
namespace f3m_00cd6140 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f65018;
void __cdecl DestroySetting_sMenuDisplayPlayTime();

void __cdecl InitSetting_sMenuDisplayPlayTime()
{
    DAT_00f65018.Setting::Setting();
    atexit(DestroySetting_sMenuDisplayPlayTime);
}
}

// @f3 0x00ccd9a0
// name: invented. Start-up code: registers the setting "sEyebrowsouter".
#include <stdlib.h>
namespace f3m_00ccd9a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63f74;
void __cdecl DestroySetting_sEyebrowsouter();

void __cdecl InitSetting_sEyebrowsouter()
{
    DAT_00f63f74.Setting::Setting();
    atexit(DestroySetting_sEyebrowsouter);
}
}

// @f3 0x00cc1ac0
// name: invented. Start-up code: registers the setting "fMagicSunDamagePainInitialDelay".
#include <stdlib.h>
namespace f3m_00cc1ac0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62780;
void __cdecl DestroySetting_fMagicSunDamagePainInitialDelay();

void __cdecl InitSetting_fMagicSunDamagePainInitialDelay()
{
    DAT_00f62780.Setting::Setting();
    atexit(DestroySetting_fMagicSunDamagePainInitialDelay);
}
}

// @f3 0x00cd68c0
// name: invented. Start-up code: registers the setting "sCantQuickSave".
#include <stdlib.h>
namespace f3m_00cd68c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f65108;
void __cdecl DestroySetting_sCantQuickSave();

void __cdecl InitSetting_sCantQuickSave()
{
    DAT_00f65108.Setting::Setting();
    atexit(DestroySetting_sCantQuickSave);
}
}

// @f3 0x00ccf560
// name: invented. Start-up code: registers the setting "sRSMShapeOption11".
#include <stdlib.h>
namespace f3m_00ccf560 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f642ec;
void __cdecl DestroySetting_sRSMShapeOption11();

void __cdecl InitSetting_sRSMShapeOption11()
{
    DAT_00f642ec.Setting::Setting();
    atexit(DestroySetting_sRSMShapeOption11);
}
}

// @f3 0x00ccdb20
// name: invented. Start-up code: registers the setting "sLipstickdarkblue".
#include <stdlib.h>
namespace f3m_00ccdb20 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63fa4;
void __cdecl DestroySetting_sLipstickdarkblue();

void __cdecl InitSetting_sLipstickdarkblue()
{
    DAT_00f63fa4.Setting::Setting();
    atexit(DestroySetting_sLipstickdarkblue);
}
}

// @f3 0x00cca700
// name: invented. Start-up code: registers the setting "fWorldQuestMarkerMaxSize".
#include <stdlib.h>
namespace f3m_00cca700 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f6392c;
void __cdecl DestroySetting_fWorldQuestMarkerMaxSize();

void __cdecl InitSetting_fWorldQuestMarkerMaxSize()
{
    DAT_00f6392c.Setting::Setting();
    atexit(DestroySetting_fWorldQuestMarkerMaxSize);
}
}

// @f3 0x00cd58c0
// name: invented. Start-up code: registers the setting "sLockLevelText".
#include <stdlib.h>
namespace f3m_00cd58c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64f58;
void __cdecl DestroySetting_sLockLevelText();

void __cdecl InitSetting_sLockLevelText()
{
    DAT_00f64f58.Setting::Setting();
    atexit(DestroySetting_sLockLevelText);
}
}

// @f3 0x00ccbd20
// name: invented. Start-up code: registers the setting "sFaceround".
#include <stdlib.h>
namespace f3m_00ccbd20 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63be4;
void __cdecl DestroySetting_sFaceround();

void __cdecl InitSetting_sFaceround()
{
    DAT_00f63be4.Setting::Setting();
    atexit(DestroySetting_sFaceround);
}
}

// @f3 0x00cc2360
// name: invented. Start-up code: registers the setting "fMagicTelekinesisComplexMaxForce".
#include <stdlib.h>
namespace f3m_00cc2360 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62894;
void __cdecl DestroySetting_fMagicTelekinesisComplexMaxForce();

void __cdecl InitSetting_fMagicTelekinesisComplexMaxForce()
{
    DAT_00f62894.Setting::Setting();
    atexit(DestroySetting_fMagicTelekinesisComplexMaxForce);
}
}

// @f3 0x00cd7100
// name: invented. Start-up code: registers the setting "sLoadSavedGame".
#include <stdlib.h>
namespace f3m_00cd7100 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f65210;
void __cdecl DestroySetting_sLoadSavedGame();

void __cdecl InitSetting_sLoadSavedGame()
{
    DAT_00f65210.Setting::Setting();
    atexit(DestroySetting_sLoadSavedGame);
}
}

// @f3 0x00ccc3e0
// name: invented. Start-up code: registers the setting "sEyessmall".
#include <stdlib.h>
namespace f3m_00ccc3e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63cbc;
void __cdecl DestroySetting_sEyessmall();

void __cdecl InitSetting_sEyessmall()
{
    DAT_00f63cbc.Setting::Setting();
    atexit(DestroySetting_sEyessmall);
}
}

// @f3 0x00cc63e0
// name: invented. Start-up code: registers the setting "sHackingCorrect".
#include <stdlib.h>
namespace f3m_00cc63e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f630c8;
void __cdecl DestroySetting_sHackingCorrect();

void __cdecl InitSetting_sHackingCorrect()
{
    DAT_00f630c8.Setting::Setting();
    atexit(DestroySetting_sHackingCorrect);
}
}

// @f3 0x00cc5360
// name: invented. Start-up code: registers the setting "sMerchantNoGold".
#include <stdlib.h>
namespace f3m_00cc5360 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62eb8;
void __cdecl DestroySetting_sMerchantNoGold();

void __cdecl InitSetting_sMerchantNoGold()
{
    DAT_00f62eb8.Setting::Setting();
    atexit(DestroySetting_sMerchantNoGold);
}
}

// @f3 0x00cd5e00
#include <stdlib.h>
namespace f3m_00cd5e00 {
struct Setting
{
    int unk00;
    int unk04;
    void FUN_0043b7f0(const char* a0, int a1);
};
extern Setting DAT_01073284;
void __cdecl FUN_00d90c00();
}

// pdb: `dynamic initializer for 'iConcentricLengthMaxHard'' | MenuGamesettings.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_iConcentricLengthMaxHard()
{
    f3m_00cd5e00::DAT_01073284.FUN_0043b7f0("iConcentricLengthMaxHard", 200);
    atexit(f3m_00cd5e00::FUN_00d90c00);
}

// @f3 0x00cd42a0
// name: invented. Start-up code: registers the setting "sAlignVeryEvil".
#include <stdlib.h>
namespace f3m_00cd42a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64c94;
void __cdecl DestroySetting_sAlignVeryEvil();

void __cdecl InitSetting_sAlignVeryEvil()
{
    DAT_00f64c94.Setting::Setting();
    atexit(DestroySetting_sAlignVeryEvil);
}
}

// @f3 0x00ccb0c0
// name: invented. Start-up code: registers the setting "sFace".
#include <stdlib.h>
namespace f3m_00ccb0c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63a58;
void __cdecl DestroySetting_sFace();

void __cdecl InitSetting_sFace()
{
    DAT_00f63a58.Setting::Setting();
    atexit(DestroySetting_sFace);
}
}

// @f3 0x00cccf80
// name: invented. Start-up code: registers the setting "sNosesellionthin".
#include <stdlib.h>
namespace f3m_00cccf80 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63e30;
void __cdecl DestroySetting_sNosesellionthin();

void __cdecl InitSetting_sNosesellionthin()
{
    DAT_00f63e30.Setting::Setting();
    atexit(DestroySetting_sNosesellionthin);
}
}

// @f3 0x00cd5c00
class C_010732cc
{
public:
    void __thiscall FUN_0043b7f0(int, int);
};

extern C_010732cc DAT_010732cc;

extern char DAT_00df7dec[];

void __cdecl FUN_00d90b00();
void __cdecl FUN_00c00d1f(void (*)(void));

// pdb: `dynamic initializer for 'iSweetSpotLengthMinAverage'' | MenuGamesettings.obj | fnv360_0822_debug, ustr, medium
void Init_iSweetSpotLengthMinAverage()
{
    DAT_010732cc.FUN_0043b7f0((int)DAT_00df7dec, 0x64);
    FUN_00c00d1f(FUN_00d90b00);
}

// @f3 0x00cccc80
// name: invented. Start-up code: registers the setting "sNoseflat".
#include <stdlib.h>
namespace f3m_00cccc80 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63dd0;
void __cdecl DestroySetting_sNoseflat();

void __cdecl InitSetting_sNoseflat()
{
    DAT_00f63dd0.Setting::Setting();
    atexit(DestroySetting_sNoseflat);
}
}

// @f3 0x00cd2aa0
// name: invented. Start-up code: registers the setting "sRumble".
#include <stdlib.h>
namespace f3m_00cd2aa0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64994;
void __cdecl DestroySetting_sRumble();

void __cdecl InitSetting_sRumble()
{
    DAT_00f64994.Setting::Setting();
    atexit(DestroySetting_sRumble);
}
}

// @f3 0x00cd8240
// name: invented. Start-up code: registers the setting "sStealHorse".
#include <stdlib.h>
namespace f3m_00cd8240 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f65438;
void __cdecl DestroySetting_sStealHorse();

void __cdecl InitSetting_sStealHorse()
{
    DAT_00f65438.Setting::Setting();
    atexit(DestroySetting_sStealHorse);
}
}

// @f3 0x00cd61a0
// name: invented. Start-up code: registers the setting "sMenuDisplayNoSaves".
#include <stdlib.h>
namespace f3m_00cd61a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f65024;
void __cdecl DestroySetting_sMenuDisplayNoSaves();

void __cdecl InitSetting_sMenuDisplayNoSaves()
{
    DAT_00f65024.Setting::Setting();
    atexit(DestroySetting_sMenuDisplayNoSaves);
}
}

// @f3 0x00cd03a0
// name: invented. Start-up code: registers the setting "sRSMToneOption06".
#include <stdlib.h>
namespace f3m_00cd03a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f644b4;
void __cdecl DestroySetting_sRSMToneOption06();

void __cdecl InitSetting_sRSMToneOption06()
{
    DAT_00f644b4.Setting::Setting();
    atexit(DestroySetting_sRSMToneOption06);
}
}

// @f3 0x00cc9f80
// name: invented. Start-up code: registers the setting "sQuestsTabText".
#include <stdlib.h>
namespace f3m_00cc9f80 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f6383c;
void __cdecl DestroySetting_sQuestsTabText();

void __cdecl InitSetting_sQuestsTabText()
{
    DAT_00f6383c.Setting::Setting();
    atexit(DestroySetting_sQuestsTabText);
}
}

// @f3 0x00cd5c20
class C0043b7f0
{
public:
    void FUN_0043b7f0(const char* a, unsigned int b);
};

extern C0043b7f0 DAT_01073314;
extern char DAT_00df7e08[];
void FUN_00d90b10();
int FUN_00c00d1f(void* f);

// pdb: `dynamic initializer for 'iSweetSpotLengthMinHard'' | MenuGamesettings.obj | fnv360_0822_debug, ustr, medium
void Init_iSweetSpotLengthMinHard()
{
    DAT_01073314.FUN_0043b7f0(DAT_00df7e08, 0x32);
    FUN_00c00d1f(FUN_00d90b10);
}

// @f3 0x00cd6020
// name: invented. Start-up code: registers the setting "sMenuDisplayXBoxSaveMessage".
#include <stdlib.h>
namespace f3m_00cd6020 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64ff4;
void __cdecl DestroySetting_sMenuDisplayXBoxSaveMessage();

void __cdecl InitSetting_sMenuDisplayXBoxSaveMessage()
{
    DAT_00f64ff4.Setting::Setting();
    atexit(DestroySetting_sMenuDisplayXBoxSaveMessage);
}
}

// @f3 0x00cc5240
// name: invented. Start-up code: registers the setting "sSell".
#include <stdlib.h>
namespace f3m_00cc5240 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62e94;
void __cdecl DestroySetting_sSell();

void __cdecl InitSetting_sSell()
{
    DAT_00f62e94.Setting::Setting();
    atexit(DestroySetting_sSell);
}
}

// @f3 0x00cd5f00
// name: invented. Start-up code: registers the setting "sSaveGameDeviceError".
#include <stdlib.h>
namespace f3m_00cd5f00 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64fd0;
void __cdecl DestroySetting_sSaveGameDeviceError();

void __cdecl InitSetting_sSaveGameDeviceError()
{
    DAT_00f64fd0.Setting::Setting();
    atexit(DestroySetting_sSaveGameDeviceError);
}
}

// @f3 0x00cc80c0
// name: invented. Start-up code: registers the setting "fQuestCinematicCharacterFadeInDelay".
#include <stdlib.h>
namespace f3m_00cc80c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63464;
void __cdecl DestroySetting_fQuestCinematicCharacterFadeInDelay();

void __cdecl InitSetting_fQuestCinematicCharacterFadeInDelay()
{
    DAT_00f63464.Setting::Setting();
    atexit(DestroySetting_fQuestCinematicCharacterFadeInDelay);
}
}

// @f3 0x00cc8540
// name: invented. Start-up code: registers the setting "sInaccessible".
#include <stdlib.h>
namespace f3m_00cc8540 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f634f4;
void __cdecl DestroySetting_sInaccessible();

void __cdecl InitSetting_sInaccessible()
{
    DAT_00f634f4.Setting::Setting();
    atexit(DestroySetting_sInaccessible);
}
}

// @f3 0x00cd6440
// name: invented. Start-up code: registers the setting "sSaveGameNoMasterFilesFound".
#include <stdlib.h>
namespace f3m_00cd6440 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f65078;
void __cdecl DestroySetting_sSaveGameNoMasterFilesFound();

void __cdecl InitSetting_sSaveGameNoMasterFilesFound()
{
    DAT_00f65078.Setting::Setting();
    atexit(DestroySetting_sSaveGameNoMasterFilesFound);
}
}

// @f3 0x00cd7700
// name: invented. Start-up code: registers the setting "sCriticalStrike".
#include <stdlib.h>
namespace f3m_00cd7700 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f652d0;
void __cdecl DestroySetting_sCriticalStrike();

void __cdecl InitSetting_sCriticalStrike()
{
    DAT_00f652d0.Setting::Setting();
    atexit(DestroySetting_sCriticalStrike);
}
}

// @f3 0x00cd4c00
// name: invented. Start-up code: registers the setting "sVATSMessageZeroChance".
#include <stdlib.h>
namespace f3m_00cd4c00 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64dc0;
void __cdecl DestroySetting_sVATSMessageZeroChance();

void __cdecl InitSetting_sVATSMessageZeroChance()
{
    DAT_00f64dc0.Setting::Setting();
    atexit(DestroySetting_sVATSMessageZeroChance);
}
}

// @f3 0x00ccc2c0
// name: invented. Start-up code: registers the setting "sChintall".
#include <stdlib.h>
namespace f3m_00ccc2c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63c98;
void __cdecl DestroySetting_sChintall();

void __cdecl InitSetting_sChintall()
{
    DAT_00f63c98.Setting::Setting();
    atexit(DestroySetting_sChintall);
}
}

// @f3 0x00cd6680
// name: invented. Start-up code: registers the setting "sDeleteSaveGame".
#include <stdlib.h>
namespace f3m_00cd6680 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f650c0;
void __cdecl DestroySetting_sDeleteSaveGame();

void __cdecl InitSetting_sDeleteSaveGame()
{
    DAT_00f650c0.Setting::Setting();
    atexit(DestroySetting_sDeleteSaveGame);
}
}

// @f3 0x00cc2e40
// name: invented. Start-up code: registers the setting "fShockGlowColorR".
#include <stdlib.h>
namespace f3m_00cc2e40 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f629f0;
void __cdecl DestroySetting_fShockGlowColorR();

void __cdecl InitSetting_fShockGlowColorR()
{
    DAT_00f629f0.Setting::Setting();
    atexit(DestroySetting_fShockGlowColorR);
}
}

// @f3 0x00cca0a0
// name: invented. Start-up code: registers the setting "sTextNote".
#include <stdlib.h>
namespace f3m_00cca0a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63860;
void __cdecl DestroySetting_sTextNote();

void __cdecl InitSetting_sTextNote()
{
    DAT_00f63860.Setting::Setting();
    atexit(DestroySetting_sTextNote);
}
}

// @f3 0x00cc1f40
// name: invented. Start-up code: registers the setting "fMagicTelekinesisMoveAccelerate".
#include <stdlib.h>
namespace f3m_00cc1f40 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62810;
void __cdecl DestroySetting_fMagicTelekinesisMoveAccelerate();

void __cdecl InitSetting_fMagicTelekinesisMoveAccelerate()
{
    DAT_00f62810.Setting::Setting();
    atexit(DestroySetting_fMagicTelekinesisMoveAccelerate);
}
}

// @f3 0x00ccf0e0
// name: invented. Start-up code: registers the setting "sRSMCharacter".
#include <stdlib.h>
namespace f3m_00ccf0e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f6425c;
void __cdecl DestroySetting_sRSMCharacter();

void __cdecl InitSetting_sRSMCharacter()
{
    DAT_00f6425c.Setting::Setting();
    atexit(DestroySetting_sRSMCharacter);
}
}

// @f3 0x00cd0e20
// name: invented. Start-up code: registers the setting "sRepairAllItems".
#include <stdlib.h>
namespace f3m_00cd0e20 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64604;
void __cdecl DestroySetting_sRepairAllItems();

void __cdecl InitSetting_sRepairAllItems()
{
    DAT_00f64604.Setting::Setting();
    atexit(DestroySetting_sRepairAllItems);
}
}

// @f3 0x00cc8720
// name: invented. Start-up code: registers the setting "iHUDCompassIconBlinkSlowestBlinkTime".
#include <stdlib.h>
namespace f3m_00cc8720 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63530;
void __cdecl DestroySetting_iHUDCompassIconBlinkSlowestBlinkTime();

void __cdecl InitSetting_iHUDCompassIconBlinkSlowestBlinkTime()
{
    DAT_00f63530.Setting::Setting();
    atexit(DestroySetting_iHUDCompassIconBlinkSlowestBlinkTime);
}
}

// @f3 0x00cdfad0
// name: invented. Start-up code: registers the setting "fTreeNearDistanceBase".
#include <stdlib.h>
namespace f3m_00cdfad0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f65efc;
void __cdecl DestroySetting_fTreeNearDistanceBase();

void __cdecl InitSetting_fTreeNearDistanceBase()
{
    DAT_00f65efc.Setting::Setting();
    atexit(DestroySetting_fTreeNearDistanceBase);
}
}

// @f3 0x00cc0b00
// name: invented. Start-up code: registers the setting "fMagicProjectileMaxDistance".
#include <stdlib.h>
namespace f3m_00cc0b00 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62588;
void __cdecl DestroySetting_fMagicProjectileMaxDistance();

void __cdecl InitSetting_fMagicProjectileMaxDistance()
{
    DAT_00f62588.Setting::Setting();
    atexit(DestroySetting_fMagicProjectileMaxDistance);
}
}

// @f3 0x00cce8a0
// name: invented. Start-up code: registers the setting "iHairColor14".
#include <stdlib.h>
namespace f3m_00cce8a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64154;
void __cdecl DestroySetting_iHairColor14();

void __cdecl InitSetting_iHairColor14()
{
    DAT_00f64154.Setting::Setting();
    atexit(DestroySetting_iHairColor14);
}
}

// @f3 0x00cc02c0
// name: invented. Start-up code: registers the setting "fMagicDurMagBaseCostMult".
#include <stdlib.h>
namespace f3m_00cc02c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62480;
void __cdecl DestroySetting_fMagicDurMagBaseCostMult();

void __cdecl InitSetting_fMagicDurMagBaseCostMult()
{
    DAT_00f62480.Setting::Setting();
    atexit(DestroySetting_fMagicDurMagBaseCostMult);
}
}

// @f3 0x00ccdd60
// name: invented. Start-up code: registers the setting "sHairColor0".
#include <stdlib.h>
namespace f3m_00ccdd60 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63fec;
void __cdecl DestroySetting_sHairColor0();

void __cdecl InitSetting_sHairColor0()
{
    DAT_00f63fec.Setting::Setting();
    atexit(DestroySetting_sHairColor0);
}
}

// @f3 0x00cce480
// name: invented. Start-up code: registers the setting "iHairColor03".
#include <stdlib.h>
namespace f3m_00cce480 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f640d0;
void __cdecl DestroySetting_iHairColor03();

void __cdecl InitSetting_iHairColor03()
{
    DAT_00f640d0.Setting::Setting();
    atexit(DestroySetting_iHairColor03);
}
}

// @f3 0x00cd5d00
#include <stdlib.h>
namespace f3m_00cd5d00 {
struct Setting
{
    int unk00;
    int unk04;
    void FUN_0043b7f0(const char* a0, int a1);
};
extern Setting DAT_010732b4;
void __cdecl FUN_00d90b80();
}

// pdb: `dynamic initializer for 'iConcentricLengthMinVeryEasy'' | MenuGamesettings.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_iConcentricLengthMinVeryEasy()
{
    f3m_00cd5d00::DAT_010732b4.FUN_0043b7f0("iConcentricLengthMinVeryEasy", 200);
    atexit(f3m_00cd5d00::FUN_00d90b80);
}

// @f3 0x00cca820
// name: invented. Start-up code: registers the setting "fLocalMapMinZoom".
#include <stdlib.h>
namespace f3m_00cca820 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63950;
void __cdecl DestroySetting_fLocalMapMinZoom();

void __cdecl InitSetting_fLocalMapMinZoom()
{
    DAT_00f63950.Setting::Setting();
    atexit(DestroySetting_fLocalMapMinZoom);
}
}

// @f3 0x00ccc920
// name: invented. Start-up code: registers the setting "sMouthlipslarge".
#include <stdlib.h>
namespace f3m_00ccc920 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63d64;
void __cdecl DestroySetting_sMouthlipslarge();

void __cdecl InitSetting_sMouthlipslarge()
{
    DAT_00f63d64.Setting::Setting();
    atexit(DestroySetting_sMouthlipslarge);
}
}

// @f3 0x00cc8d80
// name: invented. Start-up code: registers the setting "sInventoryAmmo".
#include <stdlib.h>
namespace f3m_00cc8d80 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f635fc;
void __cdecl DestroySetting_sInventoryAmmo();

void __cdecl InitSetting_sInventoryAmmo()
{
    DAT_00f635fc.Setting::Setting();
    atexit(DestroySetting_sInventoryAmmo);
}
}

// @f3 0x00cc2f60
// name: invented. Start-up code: registers the setting "iShockSegmentsPerBolt".
#include <stdlib.h>
namespace f3m_00cc2f60 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62a14;
void __cdecl DestroySetting_iShockSegmentsPerBolt();

void __cdecl InitSetting_iShockSegmentsPerBolt()
{
    DAT_00f62a14.Setting::Setting();
    atexit(DestroySetting_iShockSegmentsPerBolt);
}
}

// @f3 0x00cd1b40
// name: invented. Start-up code: registers the setting "sCrew".
#include <stdlib.h>
namespace f3m_00cd1b40 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f647a8;
void __cdecl DestroySetting_sCrew();

void __cdecl InitSetting_sCrew()
{
    DAT_00f647a8.Setting::Setting();
    atexit(DestroySetting_sCrew);
}
}

// @f3 0x00cd7340
// name: invented. Start-up code: registers the setting "sPoisonAlreadyPoisonedMessage".
#include <stdlib.h>
namespace f3m_00cd7340 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f65258;
void __cdecl DestroySetting_sPoisonAlreadyPoisonedMessage();

void __cdecl InitSetting_sPoisonAlreadyPoisonedMessage()
{
    DAT_00f65258.Setting::Setting();
    atexit(DestroySetting_sPoisonAlreadyPoisonedMessage);
}
}

// @f3 0x00cc12e0
// name: invented. Start-up code: registers the setting "fMagickaReturnBase".
#include <stdlib.h>
namespace f3m_00cc12e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62684;
void __cdecl DestroySetting_fMagickaReturnBase();

void __cdecl InitSetting_fMagickaReturnBase()
{
    DAT_00f62684.Setting::Setting();
    atexit(DestroySetting_fMagickaReturnBase);
}
}

// @f3 0x00cc1340
// name: invented. Start-up code: registers the setting "fMagickaReturnMult".
#include <stdlib.h>
namespace f3m_00cc1340 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62690;
void __cdecl DestroySetting_fMagickaReturnMult();

void __cdecl InitSetting_fMagickaReturnMult()
{
    DAT_00f62690.Setting::Setting();
    atexit(DestroySetting_fMagickaReturnMult);
}
}

// @f3 0x00cc1be0
// name: invented. Start-up code: registers the setting "fAlchemyGoldMult".
#include <stdlib.h>
namespace f3m_00cc1be0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f627a4;
void __cdecl DestroySetting_fAlchemyGoldMult();

void __cdecl InitSetting_fAlchemyGoldMult()
{
    DAT_00f627a4.Setting::Setting();
    atexit(DestroySetting_fAlchemyGoldMult);
}
}

// @f3 0x00cd75e0
// name: invented. Start-up code: registers the setting "iAllowAlchemyDuringCombat".
#include <stdlib.h>
namespace f3m_00cd75e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f652ac;
void __cdecl DestroySetting_iAllowAlchemyDuringCombat();

void __cdecl InitSetting_iAllowAlchemyDuringCombat()
{
    DAT_00f652ac.Setting::Setting();
    atexit(DestroySetting_iAllowAlchemyDuringCombat);
}
}

// @f3 0x00cdfc50
// name: invented. Start-up code: registers the setting "fLeafRockTimeScale".
#include <stdlib.h>
namespace f3m_00cdfc50 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f65f2c;
void __cdecl DestroySetting_fLeafRockTimeScale();

void __cdecl InitSetting_fLeafRockTimeScale()
{
    DAT_00f65f2c.Setting::Setting();
    atexit(DestroySetting_fLeafRockTimeScale);
}
}

// @f3 0x00ccb1e0
// name: invented. Start-up code: registers the setting "sAge".
#include <stdlib.h>
namespace f3m_00ccb1e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63a7c;
void __cdecl DestroySetting_sAge();

void __cdecl InitSetting_sAge()
{
    DAT_00f63a7c.Setting::Setting();
    atexit(DestroySetting_sAge);
}
}

// @f3 0x00ccfbc0
// name: invented. Start-up code: registers the setting "sRSMShapeOption37".
#include <stdlib.h>
namespace f3m_00ccfbc0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f643b8;
void __cdecl DestroySetting_sRSMShapeOption37();

void __cdecl InitSetting_sRSMShapeOption37()
{
    DAT_00f643b8.Setting::Setting();
    atexit(DestroySetting_sRSMShapeOption37);
}
}

// @f3 0x00cd3880
// name: invented. Start-up code: registers the setting "sSpecularityFade".
#include <stdlib.h>
namespace f3m_00cd3880 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64b50;
void __cdecl DestroySetting_sSpecularityFade();

void __cdecl InitSetting_sSpecularityFade()
{
    DAT_00f64b50.Setting::Setting();
    atexit(DestroySetting_sSpecularityFade);
}
}

// @f3 0x00cc20c0
// name: invented. Start-up code: registers the setting "fMagicTelekinesisSpringDamping".
#include <stdlib.h>
namespace f3m_00cc20c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62840;
void __cdecl DestroySetting_fMagicTelekinesisSpringDamping();

void __cdecl InitSetting_fMagicTelekinesisSpringDamping()
{
    DAT_00f62840.Setting::Setting();
    atexit(DestroySetting_fMagicTelekinesisSpringDamping);
}
}

// @f3 0x00ccb900
// name: invented. Start-up code: registers the setting "sMouth".
#include <stdlib.h>
namespace f3m_00ccb900 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63b60;
void __cdecl DestroySetting_sMouth();

void __cdecl InitSetting_sMouth()
{
    DAT_00f63b60.Setting::Setting();
    atexit(DestroySetting_sMouth);
}
}

// @f3 0x00cc3fe0
// name: invented. Start-up code: registers the setting "sSexFemalePossessive".
#include <stdlib.h>
namespace f3m_00cc3fe0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62c48;
void __cdecl DestroySetting_sSexFemalePossessive();

void __cdecl InitSetting_sSexFemalePossessive()
{
    DAT_00f62c48.Setting::Setting();
    atexit(DestroySetting_sSexFemalePossessive);
}
}

// @f3 0x00cd0d60
// name: invented. Start-up code: registers the setting "sRepairCost".
#include <stdlib.h>
namespace f3m_00cd0d60 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f645ec;
void __cdecl DestroySetting_sRepairCost();

void __cdecl InitSetting_sRepairCost()
{
    DAT_00f645ec.Setting::Setting();
    atexit(DestroySetting_sRepairCost);
}
}

// @f3 0x00cdecd0
// name: invented. Start-up code: registers the setting "fEyePitchMinOffsetEmotionAngry".
#include <stdlib.h>
namespace f3m_00cdecd0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f658dc;
void __cdecl DestroySetting_fEyePitchMinOffsetEmotionAngry();

void __cdecl InitSetting_fEyePitchMinOffsetEmotionAngry()
{
    DAT_00f658dc.Setting::Setting();
    atexit(DestroySetting_fEyePitchMinOffsetEmotionAngry);
}
}

// @f3 0x00cd43c0
// name: invented. Start-up code: registers the setting "sStatsAlcohol".
#include <stdlib.h>
namespace f3m_00cd43c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64cb8;
void __cdecl DestroySetting_sStatsAlcohol();

void __cdecl InitSetting_sStatsAlcohol()
{
    DAT_00f64cb8.Setting::Setting();
    atexit(DestroySetting_sStatsAlcohol);
}
}

// @f3 0x00cc78e0
// name: invented. Start-up code: registers the setting "sEmpty".
#include <stdlib.h>
namespace f3m_00cc78e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63368;
void __cdecl DestroySetting_sEmpty();

void __cdecl InitSetting_sEmpty()
{
    DAT_00f63368.Setting::Setting();
    atexit(DestroySetting_sEmpty);
}
}

// @f3 0x00ccca40
// name: invented. Start-up code: registers the setting "sMouthtilt".
#include <stdlib.h>
namespace f3m_00ccca40 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63d88;
void __cdecl DestroySetting_sMouthtilt();

void __cdecl InitSetting_sMouthtilt()
{
    DAT_00f63d88.Setting::Setting();
    atexit(DestroySetting_sMouthtilt);
}
}

// @f3 0x00ccbb40
// name: invented. Start-up code: registers the setting "sMouthLips".
#include <stdlib.h>
namespace f3m_00ccbb40 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63ba8;
void __cdecl DestroySetting_sMouthLips();

void __cdecl InitSetting_sMouthLips()
{
    DAT_00f63ba8.Setting::Setting();
    atexit(DestroySetting_sMouthLips);
}
}

// @f3 0x00ccc440
// name: invented. Start-up code: registers the setting "sEyestilt".
#include <stdlib.h>
namespace f3m_00ccc440 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63cc8;
void __cdecl DestroySetting_sEyestilt();

void __cdecl InitSetting_sEyestilt()
{
    DAT_00f63cc8.Setting::Setting();
    atexit(DestroySetting_sEyestilt);
}
}

// @f3 0x00cd86c0
// name: invented. Start-up code: registers the setting "sNoFastTravelHostileActorsNear".
#include <stdlib.h>
namespace f3m_00cd86c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f654c8;
void __cdecl DestroySetting_sNoFastTravelHostileActorsNear();

void __cdecl InitSetting_sNoFastTravelHostileActorsNear()
{
    DAT_00f654c8.Setting::Setting();
    atexit(DestroySetting_sNoFastTravelHostileActorsNear);
}
}

// @f3 0x00cd71c0
// name: invented. Start-up code: registers the setting "sStartANewGame".
#include <stdlib.h>
namespace f3m_00cd71c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f65228;
void __cdecl DestroySetting_sStartANewGame();

void __cdecl InitSetting_sStartANewGame()
{
    DAT_00f65228.Setting::Setting();
    atexit(DestroySetting_sStartANewGame);
}
}

// @f3 0x00cd2920
// name: invented. Start-up code: registers the setting "sMouseSensitivity".
#include <stdlib.h>
namespace f3m_00cd2920 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64964;
void __cdecl DestroySetting_sMouseSensitivity();

void __cdecl InitSetting_sMouseSensitivity()
{
    DAT_00f64964.Setting::Setting();
    atexit(DestroySetting_sMouseSensitivity);
}
}

// @f3 0x00cc70a0
// name: invented. Start-up code: registers the setting "fDialogSpeechDelaySeconds".
#include <stdlib.h>
namespace f3m_00cc70a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63260;
void __cdecl DestroySetting_fDialogSpeechDelaySeconds();

void __cdecl InitSetting_fDialogSpeechDelaySeconds()
{
    DAT_00f63260.Setting::Setting();
    atexit(DestroySetting_fDialogSpeechDelaySeconds);
}
}

// @f3 0x00cc4100
// name: invented. Start-up code: registers the setting "sCursorFilename".
#include <stdlib.h>
namespace f3m_00cc4100 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62c6c;
void __cdecl DestroySetting_sCursorFilename();

void __cdecl InitSetting_sCursorFilename()
{
    DAT_00f62c6c.Setting::Setting();
    atexit(DestroySetting_sCursorFilename);
}
}

// @f3 0x00cc6980
// name: invented. Start-up code: registers the setting "iHackingFlashOffDuration".
#include <stdlib.h>
namespace f3m_00cc6980 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f6317c;
void __cdecl DestroySetting_iHackingFlashOffDuration();

void __cdecl InitSetting_iHackingFlashOffDuration()
{
    DAT_00f6317c.Setting::Setting();
    atexit(DestroySetting_iHackingFlashOffDuration);
}
}

// @f3 0x00cc0140
// name: invented. Start-up code: registers the setting "fMagicUnitsPerFoot".
#include <stdlib.h>
namespace f3m_00cc0140 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62450;
void __cdecl DestroySetting_fMagicUnitsPerFoot();

void __cdecl InitSetting_fMagicUnitsPerFoot()
{
    DAT_00f62450.Setting::Setting();
    atexit(DestroySetting_fMagicUnitsPerFoot);
}
}

// @f3 0x00ccbc00
// name: invented. Start-up code: registers the setting "sFacebrow".
#include <stdlib.h>
namespace f3m_00ccbc00 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63bc0;
void __cdecl DestroySetting_sFacebrow();

void __cdecl InitSetting_sFacebrow()
{
    DAT_00f63bc0.Setting::Setting();
    atexit(DestroySetting_sFacebrow);
}
}

// @f3 0x00cc5300
// name: invented. Start-up code: registers the setting "sGiveAway".
#include <stdlib.h>
namespace f3m_00cc5300 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62eac;
void __cdecl DestroySetting_sGiveAway();

void __cdecl InitSetting_sGiveAway()
{
    DAT_00f62eac.Setting::Setting();
    atexit(DestroySetting_sGiveAway);
}
}

// @f3 0x00cc77c0
// name: invented. Start-up code: registers the setting "sHitPointsShort".
#include <stdlib.h>
namespace f3m_00cc77c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63344;
void __cdecl DestroySetting_sHitPointsShort();

void __cdecl InitSetting_sHitPointsShort()
{
    DAT_00f63344.Setting::Setting();
    atexit(DestroySetting_sHitPointsShort);
}
}

// @f3 0x00cc7b20
// name: invented. Start-up code: registers the setting "sKarmaMinorGained".
#include <stdlib.h>
namespace f3m_00cc7b20 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f633b0;
void __cdecl DestroySetting_sKarmaMinorGained();

void __cdecl InitSetting_sKarmaMinorGained()
{
    DAT_00f633b0.Setting::Setting();
    atexit(DestroySetting_sKarmaMinorGained);
}
}

// @f3 0x00ccdc40
// Start-up code: registers the setting "sEyesTex".
#include <stdlib.h>
namespace f3m_00ccdc40 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63fc8;
void __cdecl DestroySetting_sEyesTex();

void __cdecl FUN_00ccdc40()
{
    DAT_00f63fc8.Setting::Setting();
    atexit(DestroySetting_sEyesTex);
}
}

// @f3 0x00ccce00
// name: invented. Start-up code: registers the setting "sNoseregion".
#include <stdlib.h>
namespace f3m_00ccce00 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63e00;
void __cdecl DestroySetting_sNoseregion();

void __cdecl InitSetting_sNoseregion()
{
    DAT_00f63e00.Setting::Setting();
    atexit(DestroySetting_sNoseregion);
}
}

// @f3 0x00ccf6e0
// name: invented. Start-up code: registers the setting "sRSMShapeOption15".
#include <stdlib.h>
namespace f3m_00ccf6e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f6431c;
void __cdecl DestroySetting_sRSMShapeOption15();

void __cdecl InitSetting_sRSMShapeOption15()
{
    DAT_00f6431c.Setting::Setting();
    atexit(DestroySetting_sRSMShapeOption15);
}
}

// @f3 0x00cdf560
#include <stdlib.h>
extern "C" __declspec(dllimport) void* __stdcall CreateSemaphoreA(void* attributes, long initialCount, long maximumCount, const char* name);
namespace f3m_00cdf560 {
struct Semaphore
{
    volatile int m_iCount;
    int m_iMaxCount;
    void* m_hSemaphore;
    __forceinline Semaphore(int count = 1, int maxCount = 1)
    {
        m_iCount = count;
        m_iMaxCount = maxCount;
        m_hSemaphore = CreateSemaphoreA(0, m_iCount, maxCount, 0);
    }
};
extern Semaphore DAT_01073ae4;
void __cdecl FUN_00d94880();

// pdb: `anonymous namespace'::`dynamic initializer for 'HeadModelArgs'' | BSFaceGenManager.obj | tesv_win, objrun_open, low
void __cdecl FUN_00cdf560()
{
    DAT_01073ae4.Semaphore::Semaphore();
    atexit(FUN_00d94880);
}
}

// @f3 0x00cc7760
// name: invented. Start-up code: registers the setting "sHUDQuestCompleted".
#include <stdlib.h>
namespace f3m_00cc7760 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63338;
void __cdecl DestroySetting_sHUDQuestCompleted();

void __cdecl InitSetting_sHUDQuestCompleted()
{
    DAT_00f63338.Setting::Setting();
    atexit(DestroySetting_sHUDQuestCompleted);
}
}

// @f3 0x00cc6b60
// name: invented. Start-up code: registers the setting "sName".
#include <stdlib.h>
namespace f3m_00cc6b60 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f631b8;
void __cdecl DestroySetting_sName();

void __cdecl InitSetting_sName()
{
    DAT_00f631b8.Setting::Setting();
    atexit(DestroySetting_sName);
}
}

// @f3 0x00cc3140
// name: invented. Start-up code: registers the setting "iShockBranchNumBolts".
#include <stdlib.h>
namespace f3m_00cc3140 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62a50;
void __cdecl DestroySetting_iShockBranchNumBolts();

void __cdecl InitSetting_iShockBranchNumBolts()
{
    DAT_00f62a50.Setting::Setting();
    atexit(DestroySetting_iShockBranchNumBolts);
}
}

// @f3 0x00cd8e40
// name: invented. Start-up code: registers the setting "sRadiationDecrease".
#include <stdlib.h>
namespace f3m_00cd8e40 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f655b8;
void __cdecl DestroySetting_sRadiationDecrease();

void __cdecl InitSetting_sRadiationDecrease()
{
    DAT_00f655b8.Setting::Setting();
    atexit(DestroySetting_sRadiationDecrease);
}
}

// @f3 0x00cdf480
// name: medium confidence, the symbol link and a separate reading agree
#include <stdlib.h>
namespace f3m_00cdf480 {
struct Setting
{
    int unk00;
    int unk04;
    void FUN_0043b7f0(const char* a0, unsigned int a1);
};
extern Setting DAT_01073a14;
void __cdecl Destroy_BSFaceGenManager_bUseRaceMorph();
}

// pdb: `dynamic initializer for 'BSFaceGenManager::uiMaxEGMDataSize'' | BSFaceGenManager.obj | fnv360_0822_debug, ustr, low, conflict (skyrim: `dynamic initializer for 'BSFaceGenManager::bUseRaceMorph'')
void __cdecl Init_BSFaceGenManager_uiMaxEGMDataSize()
{
    f3m_00cdf480::DAT_01073a14.FUN_0043b7f0("uiFaceGenMaxEGMDataSize:General", 67108864u);
    atexit(f3m_00cdf480::Destroy_BSFaceGenManager_bUseRaceMorph);
}

// @f3 0x00cc4be0
// name: invented. Start-up code: registers the setting "sUnequipItemOnPlayer".
#include <stdlib.h>
namespace f3m_00cc4be0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62dc8;
void __cdecl DestroySetting_sUnequipItemOnPlayer();

void __cdecl InitSetting_sUnequipItemOnPlayer()
{
    DAT_00f62dc8.Setting::Setting();
    atexit(DestroySetting_sUnequipItemOnPlayer);
}
}

// @f3 0x00cc6920
// name: invented. Start-up code: registers the setting "iHackingFlashOnDuration".
#include <stdlib.h>
namespace f3m_00cc6920 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63170;
void __cdecl DestroySetting_iHackingFlashOnDuration();

void __cdecl InitSetting_iHackingFlashOnDuration()
{
    DAT_00f63170.Setting::Setting();
    atexit(DestroySetting_iHackingFlashOnDuration);
}
}

// @f3 0x00cc5720
// name: invented. Start-up code: registers the setting "sSkillsCount".
#include <stdlib.h>
namespace f3m_00cc5720 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62f30;
void __cdecl DestroySetting_sSkillsCount();

void __cdecl InitSetting_sSkillsCount()
{
    DAT_00f62f30.Setting::Setting();
    atexit(DestroySetting_sSkillsCount);
}
}

// @f3 0x00cd4840
// name: invented. Start-up code: registers the setting "sVatsAimed".
#include <stdlib.h>
namespace f3m_00cd4840 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64d48;
void __cdecl DestroySetting_sVatsAimed();

void __cdecl InitSetting_sVatsAimed()
{
    DAT_00f64d48.Setting::Setting();
    atexit(DestroySetting_sVatsAimed);
}
}

// @f3 0x00cc28a0
// name: invented. Start-up code: registers the setting "fMagicTrackingLimit".
#include <stdlib.h>
namespace f3m_00cc28a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f6293c;
void __cdecl DestroySetting_fMagicTrackingLimit();

void __cdecl InitSetting_fMagicTrackingLimit()
{
    DAT_00f6293c.Setting::Setting();
    atexit(DestroySetting_fMagicTrackingLimit);
}
}

// @f3 0x00cd4720
// name: invented. Start-up code: registers the setting "sSwitchLimbs".
#include <stdlib.h>
namespace f3m_00cd4720 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64d24;
void __cdecl DestroySetting_sSwitchLimbs();

void __cdecl InitSetting_sSwitchLimbs()
{
    DAT_00f64d24.Setting::Setting();
    atexit(DestroySetting_sSwitchLimbs);
}
}

// @f3 0x00cc7dc0
// Start-up code: registers the setting "iHUDMaxCompassNPCTicks".
#include <stdlib.h>
namespace f3m_00cc7dc0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63404;
void __cdecl DestroySetting_iHUDMaxCompassNPCTicks();

void __cdecl FUN_00cc7dc0()
{
    DAT_00f63404.Setting::Setting();
    atexit(DestroySetting_iHUDMaxCompassNPCTicks);
}
}

// @f3 0x00cceea0
// name: invented. Start-up code: registers the setting "sRSMBlueAbbrev".
#include <stdlib.h>
namespace f3m_00cceea0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64214;
void __cdecl DestroySetting_sRSMBlueAbbrev();

void __cdecl InitSetting_sRSMBlueAbbrev()
{
    DAT_00f64214.Setting::Setting();
    atexit(DestroySetting_sRSMBlueAbbrev);
}
}

// @f3 0x00cc1e20
// name: invented. Start-up code: registers the setting "fMagicLightSideOffset".
#include <stdlib.h>
namespace f3m_00cc1e20 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f627ec;
void __cdecl DestroySetting_fMagicLightSideOffset();

void __cdecl InitSetting_fMagicLightSideOffset()
{
    DAT_00f627ec.Setting::Setting();
    atexit(DestroySetting_fMagicLightSideOffset);
}
}

// @f3 0x00cd8540
// name: invented. Start-up code: registers the setting "sPickpocket".
#include <stdlib.h>
namespace f3m_00cd8540 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f65498;
void __cdecl DestroySetting_sPickpocket();

void __cdecl InitSetting_sPickpocket()
{
    DAT_00f65498.Setting::Setting();
    atexit(DestroySetting_sPickpocket);
}
}

// @f3 0x00cdfdd0
// name: invented. Start-up code: registers the setting "fLeafRockAmountSwayInfluence".
#include <stdlib.h>
namespace f3m_00cdfdd0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f65f5c;
void __cdecl DestroySetting_fLeafRockAmountSwayInfluence();

void __cdecl InitSetting_fLeafRockAmountSwayInfluence()
{
    DAT_00f65f5c.Setting::Setting();
    atexit(DestroySetting_fLeafRockAmountSwayInfluence);
}
}

// @f3 0x00cd7ac0
// name: invented. Start-up code: registers the setting "sRangeText".
#include <stdlib.h>
namespace f3m_00cd7ac0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f65348;
void __cdecl DestroySetting_sRangeText();

void __cdecl InitSetting_sRangeText()
{
    DAT_00f65348.Setting::Setting();
    atexit(DestroySetting_sRangeText);
}
}

// @f3 0x00cc62c0
// name: invented. Start-up code: registers the setting "sHackingWarning".
#include <stdlib.h>
namespace f3m_00cc62c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f630a4;
void __cdecl DestroySetting_sHackingWarning();

void __cdecl InitSetting_sHackingWarning()
{
    DAT_00f630a4.Setting::Setting();
    atexit(DestroySetting_sHackingWarning);
}
}

// @f3 0x00cc4880
// name: invented. Start-up code: registers the setting "sOn".
#include <stdlib.h>
namespace f3m_00cc4880 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62d5c;
void __cdecl DestroySetting_sOn();

void __cdecl InitSetting_sOn()
{
    DAT_00f62d5c.Setting::Setting();
    atexit(DestroySetting_sOn);
}
}

// @f3 0x00cd37c0
// name: invented. Start-up code: registers the setting "sShadowFade".
#include <stdlib.h>
namespace f3m_00cd37c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64b38;
void __cdecl DestroySetting_sShadowFade();

void __cdecl InitSetting_sShadowFade()
{
    DAT_00f64b38.Setting::Setting();
    atexit(DestroySetting_sShadowFade);
}
}

// @f3 0x00cd24a0
// name: invented. Start-up code: registers the setting "sResolution".
#include <stdlib.h>
namespace f3m_00cd24a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f648d4;
void __cdecl DestroySetting_sResolution();

void __cdecl InitSetting_sResolution()
{
    DAT_00f648d4.Setting::Setting();
    atexit(DestroySetting_sResolution);
}
}

// @f3 0x00cc9860
// name: invented. Start-up code: registers the setting "sLevelAbbrev".
#include <stdlib.h>
namespace f3m_00cc9860 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63758;
void __cdecl DestroySetting_sLevelAbbrev();

void __cdecl InitSetting_sLevelAbbrev()
{
    DAT_00f63758.Setting::Setting();
    atexit(DestroySetting_sLevelAbbrev);
}
}

// @f3 0x00cd4de0
// name: invented. Start-up code: registers the setting "sDropQuestItemWarning".
#include <stdlib.h>
namespace f3m_00cd4de0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64dfc;
void __cdecl DestroySetting_sDropQuestItemWarning();

void __cdecl InitSetting_sDropQuestItemWarning()
{
    DAT_00f64dfc.Setting::Setting();
    atexit(DestroySetting_sDropQuestItemWarning);
}
}

// @f3 0x00cc16a0
// name: invented. Start-up code: registers the setting "fWortalchmult".
#include <stdlib.h>
namespace f3m_00cc16a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f626fc;
void __cdecl DestroySetting_fWortalchmult();

void __cdecl InitSetting_fWortalchmult()
{
    DAT_00f626fc.Setting::Setting();
    atexit(DestroySetting_fWortalchmult);
}
}

// @f3 0x00cd3b80
// name: invented. Start-up code: registers the setting "sStatsStatus".
#include <stdlib.h>
namespace f3m_00cd3b80 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64bb0;
void __cdecl DestroySetting_sStatsStatus();

void __cdecl InitSetting_sStatsStatus()
{
    DAT_00f64bb0.Setting::Setting();
    atexit(DestroySetting_sStatsStatus);
}
}

// @f3 0x00cd5e40
// name: invented. Start-up code: registers the setting "sAutoSaveDisabledDueToLackOfSpace".
#include <stdlib.h>
namespace f3m_00cd5e40 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64fb8;
void __cdecl DestroySetting_sAutoSaveDisabledDueToLackOfSpace();

void __cdecl InitSetting_sAutoSaveDisabledDueToLackOfSpace()
{
    DAT_00f64fb8.Setting::Setting();
    atexit(DestroySetting_sAutoSaveDisabledDueToLackOfSpace);
}
}

// @f3 0x00cc5c00
// name: invented. Start-up code: registers the setting "iComputersResultDisplayTimeout".
#include <stdlib.h>
namespace f3m_00cc5c00 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62fcc;
void __cdecl DestroySetting_iComputersResultDisplayTimeout();

void __cdecl InitSetting_iComputersResultDisplayTimeout()
{
    DAT_00f62fcc.Setting::Setting();
    atexit(DestroySetting_iComputersResultDisplayTimeout);
}
}

// @f3 0x00ccea80
// name: invented. Start-up code: registers the setting "sRSMFace".
#include <stdlib.h>
namespace f3m_00ccea80 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64190;
void __cdecl DestroySetting_sRSMFace();

void __cdecl InitSetting_sRSMFace()
{
    DAT_00f64190.Setting::Setting();
    atexit(DestroySetting_sRSMFace);
}
}

// @f3 0x00ccdb80
// name: invented. Start-up code: registers the setting "sNasolabiallines".
#include <stdlib.h>
namespace f3m_00ccdb80 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63fb0;
void __cdecl DestroySetting_sNasolabiallines();

void __cdecl InitSetting_sNasolabiallines()
{
    DAT_00f63fb0.Setting::Setting();
    atexit(DestroySetting_sNasolabiallines);
}
}

// @f3 0x00cd62c0
// name: invented. Start-up code: registers the setting "sMenuDisplayAutosaveName".
#include <stdlib.h>
namespace f3m_00cd62c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f65048;
void __cdecl DestroySetting_sMenuDisplayAutosaveName();

void __cdecl InitSetting_sMenuDisplayAutosaveName()
{
    DAT_00f65048.Setting::Setting();
    atexit(DestroySetting_sMenuDisplayAutosaveName);
}
}

// @f3 0x00cc39e0
// name: invented. Start-up code: registers the setting "fAbsorbSegmentLength".
#include <stdlib.h>
namespace f3m_00cc39e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62b64;
void __cdecl DestroySetting_fAbsorbSegmentLength();

void __cdecl InitSetting_fAbsorbSegmentLength()
{
    DAT_00f62b64.Setting::Setting();
    atexit(DestroySetting_fAbsorbSegmentLength);
}
}

// @f3 0x00cc3260
// name: invented. Start-up code: registers the setting "iShockBranchSegmentsPerBolt".
#include <stdlib.h>
namespace f3m_00cc3260 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62a74;
void __cdecl DestroySetting_iShockBranchSegmentsPerBolt();

void __cdecl InitSetting_iShockBranchSegmentsPerBolt()
{
    DAT_00f62a74.Setting::Setting();
    atexit(DestroySetting_iShockBranchSegmentsPerBolt);
}
}

// @f3 0x00cc81e0
// name: invented. Start-up code: registers the setting "fQuestCinematicObjectiveFadeInDelay".
#include <stdlib.h>
namespace f3m_00cc81e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63488;
void __cdecl DestroySetting_fQuestCinematicObjectiveFadeInDelay();

void __cdecl InitSetting_fQuestCinematicObjectiveFadeInDelay()
{
    DAT_00f63488.Setting::Setting();
    atexit(DestroySetting_fQuestCinematicObjectiveFadeInDelay);
}
}

// @f3 0x00cc7d00
// Start-up code: registers the setting "sKarmaMajorLostImage".
#include <stdlib.h>
namespace f3m_00cc7d00 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f633ec;
void __cdecl DestroySetting_sKarmaMajorLostImage();

void __cdecl FUN_00cc7d00()
{
    DAT_00f633ec.Setting::Setting();
    atexit(DestroySetting_sKarmaMajorLostImage);
}
}

// @f3 0x00cd7c40
// name: invented. Start-up code: registers the setting "sNoCharge".
#include <stdlib.h>
namespace f3m_00cd7c40 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f65378;
void __cdecl DestroySetting_sNoCharge();

void __cdecl InitSetting_sNoCharge()
{
    DAT_00f65378.Setting::Setting();
    atexit(DestroySetting_sNoCharge);
}
}

// @f3 0x00cc65c0
// name: invented. Start-up code: registers the setting "sHackingDudRemoved".
#include <stdlib.h>
namespace f3m_00cc65c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63104;
void __cdecl DestroySetting_sHackingDudRemoved();

void __cdecl InitSetting_sHackingDudRemoved()
{
    DAT_00f63104.Setting::Setting();
    atexit(DestroySetting_sHackingDudRemoved);
}
}

// @f3 0x00cde2b0
// name: invented. Start-up code: registers the setting "fExpressionStrengthAdd".
#include <stdlib.h>
namespace f3m_00cde2b0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f65798;
void __cdecl DestroySetting_fExpressionStrengthAdd();

void __cdecl InitSetting_fExpressionStrengthAdd()
{
    DAT_00f65798.Setting::Setting();
    atexit(DestroySetting_fExpressionStrengthAdd);
}
}

// @f3 0x00cd3160
// name: invented. Start-up code: registers the setting "sHelp".
#include <stdlib.h>
namespace f3m_00cd3160 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64a6c;
void __cdecl DestroySetting_sHelp();

void __cdecl InitSetting_sHelp()
{
    DAT_00f64a6c.Setting::Setting();
    atexit(DestroySetting_sHelp);
}
}

// @f3 0x00cd2bc0
// name: invented. Start-up code: registers the setting "sFootstepsVolume".
#include <stdlib.h>
namespace f3m_00cd2bc0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f649b8;
void __cdecl DestroySetting_sFootstepsVolume();

void __cdecl InitSetting_sFootstepsVolume()
{
    DAT_00f649b8.Setting::Setting();
    atexit(DestroySetting_sFootstepsVolume);
}
}

// @f3 0x00ccf4a0
// name: invented. Start-up code: registers the setting "sRSMShapeOption09".
#include <stdlib.h>
namespace f3m_00ccf4a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f642d4;
void __cdecl DestroySetting_sRSMShapeOption09();

void __cdecl InitSetting_sRSMShapeOption09()
{
    DAT_00f642d4.Setting::Setting();
    atexit(DestroySetting_sRSMShapeOption09);
}
}

// @f3 0x00cc30e0
// name: invented. Start-up code: registers the setting "fShockSubSegmentVariance".
#include <stdlib.h>
namespace f3m_00cc30e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62a44;
void __cdecl DestroySetting_fShockSubSegmentVariance();

void __cdecl InitSetting_fShockSubSegmentVariance()
{
    DAT_00f62a44.Setting::Setting();
    atexit(DestroySetting_fShockSubSegmentVariance);
}
}

// @f3 0x00cddea0
// name: invented. Start-up code: registers the setting "sLeftLegDamagedByPlayerIcon".
#include <stdlib.h>
namespace f3m_00cddea0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f65744;
void __cdecl DestroySetting_sLeftLegDamagedByPlayerIcon();

void __cdecl InitSetting_sLeftLegDamagedByPlayerIcon()
{
    DAT_00f65744.Setting::Setting();
    atexit(DestroySetting_sLeftLegDamagedByPlayerIcon);
}
}

// @f3 0x00cc5d80
// name: invented. Start-up code: registers the setting "sHackingIntro03".
#include <stdlib.h>
namespace f3m_00cc5d80 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62ffc;
void __cdecl DestroySetting_sHackingIntro03();

void __cdecl InitSetting_sHackingIntro03()
{
    DAT_00f62ffc.Setting::Setting();
    atexit(DestroySetting_sHackingIntro03);
}
}

// @f3 0x00cd2320
// name: invented. Start-up code: registers the setting "sSaveOnWait".
#include <stdlib.h>
namespace f3m_00cd2320 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f648a4;
void __cdecl DestroySetting_sSaveOnWait();

void __cdecl InitSetting_sSaveOnWait()
{
    DAT_00f648a4.Setting::Setting();
    atexit(DestroySetting_sSaveOnWait);
}
}

// @f3 0x00cc2600
// name: invented. Start-up code: registers the setting "iMagicMaxPotionsExpert".
#include <stdlib.h>
namespace f3m_00cc2600 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f628e8;
void __cdecl DestroySetting_iMagicMaxPotionsExpert();

void __cdecl InitSetting_iMagicMaxPotionsExpert()
{
    DAT_00f628e8.Setting::Setting();
    atexit(DestroySetting_iMagicMaxPotionsExpert);
}
}

// @f3 0x00cd06a0
// Start-up code: registers the setting "sRSMToneOption14".
#include <stdlib.h>
namespace f3m_00cd06a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64514;
void __cdecl DestroySetting_sRSMToneOption14();

void __cdecl FUN_00cd06a0()
{
    DAT_00f64514.Setting::Setting();
    atexit(DestroySetting_sRSMToneOption14);
}
}

// @f3 0x00cd01c0
// name: invented. Start-up code: registers the setting "sRSMToneOption01".
#include <stdlib.h>
namespace f3m_00cd01c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64478;
void __cdecl DestroySetting_sRSMToneOption01();

void __cdecl InitSetting_sRSMToneOption01()
{
    DAT_00f64478.Setting::Setting();
    atexit(DestroySetting_sRSMToneOption01);
}
}

// @f3 0x00ccbcc0
// name: invented. Start-up code: registers the setting "sFaceheavy".
#include <stdlib.h>
namespace f3m_00ccbcc0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63bd8;
void __cdecl DestroySetting_sFaceheavy();

void __cdecl InitSetting_sFaceheavy()
{
    DAT_00f63bd8.Setting::Setting();
    atexit(DestroySetting_sFaceheavy);
}
}

// @f3 0x00ccb3c0
// name: invented. Start-up code: registers the setting "sRed".
#include <stdlib.h>
namespace f3m_00ccb3c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63ab8;
void __cdecl DestroySetting_sRed();

void __cdecl InitSetting_sRed()
{
    DAT_00f63ab8.Setting::Setting();
    atexit(DestroySetting_sRed);
}
}

// @f3 0x00cddb40
// name: invented. Start-up code: registers the setting "sChestDamagedIcon".
#include <stdlib.h>
namespace f3m_00cddb40 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f656d8;
void __cdecl DestroySetting_sChestDamagedIcon();

void __cdecl InitSetting_sChestDamagedIcon()
{
    DAT_00f656d8.Setting::Setting();
    atexit(DestroySetting_sChestDamagedIcon);
}
}

// @f3 0x00ccfec0
// name: invented. Start-up code: registers the setting "sRSMShapeOption46".
#include <stdlib.h>
namespace f3m_00ccfec0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64418;
void __cdecl DestroySetting_sRSMShapeOption46();

void __cdecl InitSetting_sRSMShapeOption46()
{
    DAT_00f64418.Setting::Setting();
    atexit(DestroySetting_sRSMShapeOption46);
}
}

// @f3 0x00cd4ea0
// name: invented. Start-up code: registers the setting "sNotEnoughRoomWarning".
#include <stdlib.h>
namespace f3m_00cd4ea0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64e14;
void __cdecl DestroySetting_sNotEnoughRoomWarning();

void __cdecl InitSetting_sNotEnoughRoomWarning()
{
    DAT_00f64e14.Setting::Setting();
    atexit(DestroySetting_sNotEnoughRoomWarning);
}
}

// @f3 0x00cc5000
// name: invented. Start-up code: registers the setting "sExit".
#include <stdlib.h>
namespace f3m_00cc5000 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62e4c;
void __cdecl DestroySetting_sExit();

void __cdecl InitSetting_sExit()
{
    DAT_00f62e4c.Setting::Setting();
    atexit(DestroySetting_sExit);
}
}

// @f3 0x00cd91a0
// name: invented. Start-up code: registers the setting "sPCMenuHintR".
#include <stdlib.h>
namespace f3m_00cd91a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f65624;
void __cdecl DestroySetting_sPCMenuHintR();

void __cdecl InitSetting_sPCMenuHintR()
{
    DAT_00f65624.Setting::Setting();
    atexit(DestroySetting_sPCMenuHintR);
}
}

// @f3 0x00cc1220
// name: invented. Start-up code: registers the setting "fMagicCloudDurationMin".
#include <stdlib.h>
namespace f3m_00cc1220 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f6266c;
void __cdecl DestroySetting_fMagicCloudDurationMin();

void __cdecl InitSetting_fMagicCloudDurationMin()
{
    DAT_00f6266c.Setting::Setting();
    atexit(DestroySetting_fMagicCloudDurationMin);
}
}

// @f3 0x00cc1280
// name: invented. Start-up code: registers the setting "fMagicCloudAreaMin".
#include <stdlib.h>
namespace f3m_00cc1280 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62678;
void __cdecl DestroySetting_fMagicCloudAreaMin();

void __cdecl InitSetting_fMagicCloudAreaMin()
{
    DAT_00f62678.Setting::Setting();
    atexit(DestroySetting_fMagicCloudAreaMin);
}
}

// @f3 0x00cd5d20
#include <stdlib.h>
namespace f3m_00cd5d20 {
struct Setting
{
    int unk00;
    int unk04;
    void FUN_0043b7f0(const char* a0, int a1);
};
extern Setting DAT_010732e4;
void __cdecl FUN_00d90b90();
}

// pdb: `dynamic initializer for 'iConcentricLengthMinEasy'' | MenuGamesettings.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_iConcentricLengthMinEasy()
{
    f3m_00cd5d20::DAT_010732e4.FUN_0043b7f0("iConcentricLengthMinEasy", 200);
    atexit(f3m_00cd5d20::FUN_00d90b90);
}

// @f3 0x00cd5200
// name: invented. Start-up code: registers the setting "sOverEncumbered".
#include <stdlib.h>
namespace f3m_00cd5200 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64e80;
void __cdecl DestroySetting_sOverEncumbered();

void __cdecl InitSetting_sOverEncumbered()
{
    DAT_00f64e80.Setting::Setting();
    atexit(DestroySetting_sOverEncumbered);
}
}

// @f3 0x00cce300
// name: invented. Start-up code: registers the setting "sHairColor15".
#include <stdlib.h>
namespace f3m_00cce300 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f640a0;
void __cdecl DestroySetting_sHairColor15();

void __cdecl InitSetting_sHairColor15()
{
    DAT_00f640a0.Setting::Setting();
    atexit(DestroySetting_sHairColor15);
}
}

// @f3 0x00cc6500
// name: invented. Start-up code: registers the setting "sHackingLockout3".
#include <stdlib.h>
namespace f3m_00cc6500 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f630ec;
void __cdecl DestroySetting_sHackingLockout3();
}
void __cdecl InitSetting_sHackingLockout3()
{
    using namespace f3m_00cc6500;
    DAT_00f630ec.Setting::Setting();
    atexit(DestroySetting_sHackingLockout3);
}

// @f3 0x00ccaa00
// name: invented. Start-up code: registers the setting "fLocalQuestMarkerMaxSize".
#include <stdlib.h>
namespace f3m_00ccaa00 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f6398c;
void __cdecl DestroySetting_fLocalQuestMarkerMaxSize();

void __cdecl InitSetting_fLocalQuestMarkerMaxSize()
{
    DAT_00f6398c.Setting::Setting();
    atexit(DestroySetting_fLocalQuestMarkerMaxSize);
}
}

// @f3 0x00cc2d20
// name: invented. Start-up code: registers the setting "fShockCoreColorR".
#include <stdlib.h>
namespace f3m_00cc2d20 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f629cc;
void __cdecl DestroySetting_fShockCoreColorR();

void __cdecl InitSetting_fShockCoreColorR()
{
    DAT_00f629cc.Setting::Setting();
    atexit(DestroySetting_fShockCoreColorR);
}
}

// @f3 0x00cc1b80
// name: invented. Start-up code: registers the setting "fEnchantmentGoldMult".
#include <stdlib.h>
namespace f3m_00cc1b80 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62798;
void __cdecl DestroySetting_fEnchantmentGoldMult();

void __cdecl InitSetting_fEnchantmentGoldMult()
{
    DAT_00f62798.Setting::Setting();
    atexit(DestroySetting_fEnchantmentGoldMult);
}
}

// @f3 0x00cd8960
// name: invented. Start-up code: registers the setting "sNoFastTravelInAir".
#include <stdlib.h>
namespace f3m_00cd8960 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f6551c;
void __cdecl DestroySetting_sNoFastTravelInAir();

void __cdecl InitSetting_sNoFastTravelInAir()
{
    DAT_00f6551c.Setting::Setting();
    atexit(DestroySetting_sNoFastTravelInAir);
}
}

// @f3 0x00cc0f20
// name: invented. Start-up code: registers the setting "fMagicAreaScaleMin".
#include <stdlib.h>
extern RegistrySetting DAT_00f6260c;
namespace f3m_00cc0f20 {
void __cdecl DestroySetting_fMagicAreaScaleMin();

void __cdecl InitSetting_fMagicAreaScaleMin()
{
    DAT_00f6260c.RegistrySetting::RegistrySetting();
    atexit(DestroySetting_fMagicAreaScaleMin);
}
}   // namespace f3m_00cc0f20

// @f3 0x00cc35c0
// name: invented. Start-up code: registers the setting "fAbsorbTortuosityVariance".
#include <stdlib.h>
extern RegistrySetting DAT_00f62ae0;
namespace f3m_00cc35c0 {
void __cdecl DestroySetting_fAbsorbTortuosityVariance();

void __cdecl InitSetting_fAbsorbTortuosityVariance()
{
    DAT_00f62ae0.RegistrySetting::RegistrySetting();
    atexit(DestroySetting_fAbsorbTortuosityVariance);
}
}   // namespace f3m_00cc35c0

// @f3 0x00cce1e0
// name: invented. Start-up code: registers the setting "sHairColor12".
#include <stdlib.h>
namespace f3m_00cce1e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f6407c;
void __cdecl DestroySetting_sHairColor12();

void __cdecl InitSetting_sHairColor12()
{
    DAT_00f6407c.Setting::Setting();
    atexit(DestroySetting_sHairColor12);
}
}

// @f3 0x00cd1960
// name: invented. Start-up code: registers the setting "sPressStart".
#include <stdlib.h>
namespace f3m_00cd1960 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f6476c;
void __cdecl DestroySetting_sPressStart();

void __cdecl InitSetting_sPressStart()
{
    DAT_00f6476c.Setting::Setting();
    atexit(DestroySetting_sPressStart);
}
}

// @f3 0x00cc3980
// name: invented. Start-up code: registers the setting "fAbsorbMoveSpeed".
#include <stdlib.h>
namespace f3m_00cc3980 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62b58;
void __cdecl DestroySetting_fAbsorbMoveSpeed();

void __cdecl InitSetting_fAbsorbMoveSpeed()
{
    DAT_00f62b58.Setting::Setting();
    atexit(DestroySetting_fAbsorbMoveSpeed);
}
}

// @f3 0x00cc6200
// name: invented. Start-up code: registers the setting "sHackingHeader2".
#include <stdlib.h>
namespace f3m_00cc6200 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f6308c;
void __cdecl DestroySetting_sHackingHeader2();

void __cdecl InitSetting_sHackingHeader2()
{
    DAT_00f6308c.Setting::Setting();
    atexit(DestroySetting_sHackingHeader2);
}
}

// @f3 0x00ccd8e0
// name: invented. Start-up code: registers the setting "sEyebrowsvery".
#include <stdlib.h>
namespace f3m_00ccd8e0 {
struct SettingCollection { virtual void v00(); virtual void Add(void* setting); };
struct SettingBase { ~SettingBase(); };
struct SettingRegistration : SettingBase { SettingRegistration(); };
extern SettingCollection* DAT_010701a8;
extern SettingRegistration DAT_00f63f5c;
void __cdecl GameSettingCollection_Constructor();
void __cdecl DestroySetting_sEyebrowsvery();
__forceinline SettingRegistration::SettingRegistration()
{
    GameSettingCollection_Constructor();
    DAT_010701a8->Add(this);
}
}
void __cdecl InitSetting_sEyebrowsvery()
{
    f3m_00ccd8e0::DAT_00f63f5c.f3m_00ccd8e0::SettingRegistration::SettingRegistration();
    atexit(f3m_00ccd8e0::DestroySetting_sEyebrowsvery);
}

// @f3 0x00cc23c0
// name: invented. Start-up code: registers the setting "fMagicTelekinesisLiftPowerMult".
#include <stdlib.h>
namespace f3m_cc23c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f628a0;
void __cdecl DestroySetting_fMagicTelekinesisLiftPowerMult();

void __cdecl InitSetting_fMagicTelekinesisLiftPowerMult()
{
    DAT_00f628a0.Setting::Setting();
    atexit(DestroySetting_fMagicTelekinesisLiftPowerMult);
}
}

// @f3 0x00cd87e0
// name: invented. Start-up code: registers the setting "sNoFastTravelOverencumbered".
#include <stdlib.h>
namespace f3m_00cd87e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f654ec;
void __cdecl DestroySetting_sNoFastTravelOverencumbered();

void __cdecl InitSetting_sNoFastTravelOverencumbered()
{
    DAT_00f654ec.Setting::Setting();
    atexit(DestroySetting_sNoFastTravelOverencumbered);
}
}

// @f3 0x00cc3d40
// name: invented. Start-up code: registers the setting "fMagicVACNoPartTargetedMult".
#include <stdlib.h>
namespace f3m_00cc3d40 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62bd0;
void __cdecl DestroySetting_fMagicVACNoPartTargetedMult();

void __cdecl InitSetting_fMagicVACNoPartTargetedMult()
{
    DAT_00f62bd0.Setting::Setting();
    atexit(DestroySetting_fMagicVACNoPartTargetedMult);
}
}

// @f3 0x00cc5a20
// name: invented. Start-up code: registers the setting "sComputersWelcome".
#include <stdlib.h>
namespace f3m_00cc5a20 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62f90;
void __cdecl DestroySetting_sComputersWelcome();

void __cdecl InitSetting_sComputersWelcome()
{
    DAT_00f62f90.Setting::Setting();
    atexit(DestroySetting_sComputersWelcome);
}
}

// @f3 0x00ccab80
// name: invented. Start-up code: registers the setting "sMale".
#include <stdlib.h>
extern RegistrySetting DAT_00f639b0;
namespace f3m_00ccab80 {
void __cdecl DestroySetting_sMale();

void __cdecl InitSetting_sMale()
{
    DAT_00f639b0.RegistrySetting::RegistrySetting();
    atexit(DestroySetting_sMale);
}
}   // namespace f3m_00ccab80

// @f3 0x00cc90e0
// name: invented. Start-up code: registers the setting "sInventoryAid".
#include <stdlib.h>
namespace f3m_00cc90e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63668;
void __cdecl DestroySetting_sInventoryAid();

void __cdecl InitSetting_sInventoryAid()
{
    DAT_00f63668.Setting::Setting();
    atexit(DestroySetting_sInventoryAid);
}
}

// @f3 0x00cd20e0
// name: invented. Start-up code: registers the setting "sPauseText".
namespace f3m_00cd20e0 {

struct RegistrySetting;
struct Manager { virtual void v00(); virtual void Register(RegistrySetting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct RegistrySetting : Cleanup {
    __forceinline RegistrySetting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern RegistrySetting DAT_00f6485c;
void __cdecl DestroySetting_sPauseText();
void __cdecl InitSetting_sPauseText()
{
    DAT_00f6485c.RegistrySetting::RegistrySetting();
    atexit(DestroySetting_sPauseText);
}
}   // namespace f3m_00cd20e0

// @f3 0x00cdfb90
// name: invented. Start-up code: registers the setting "fTreeSizeConversion".
#include <stdlib.h>
extern RegistrySetting DAT_00f65f14;
namespace f3m_00cdfb90 {
void __cdecl DestroySetting_fTreeSizeConversion();

void __cdecl InitSetting_fTreeSizeConversion()
{
    DAT_00f65f14.RegistrySetting::RegistrySetting();
    atexit(DestroySetting_fTreeSizeConversion);
}
}   // namespace f3m_00cdfb90

// @f3 0x00cdd900
// name: invented. Start-up code: registers the setting "sChestDamagedMessage".
#include <stdlib.h>

namespace f3m_00cdd900 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f65690;
void __cdecl DestroySetting_sChestDamagedMessage();

void __cdecl InitSetting_sChestDamagedMessage()
{
    DAT_00f65690.Setting::Setting();
    atexit(DestroySetting_sChestDamagedMessage);
}
}

// @f3 0x00cdd8a0
// name: invented. Start-up code: registers the setting "sHeadDamagedMessage".
#include <stdlib.h>
namespace f3m_00cdd8a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f65684;
void __cdecl DestroySetting_sHeadDamagedMessage();

void __cdecl InitSetting_sHeadDamagedMessage()
{
    DAT_00f65684.Setting::Setting();
    atexit(DestroySetting_sHeadDamagedMessage);
}
}

// @f3 0x00cddcc0
// name: invented. Start-up code: registers the setting "sRightArmDamagedIcon".
#include <stdlib.h>
namespace f3m_00cddcc0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f65708;
void __cdecl DestroySetting_sRightArmDamagedIcon();

void __cdecl InitSetting_sRightArmDamagedIcon()
{
    DAT_00f65708.Setting::Setting();
    atexit(DestroySetting_sRightArmDamagedIcon);
}
}

// @f3 0x00ccd5e0
// name: invented. Start-up code: registers the setting "sEyelidspale".
#include <stdlib.h>
namespace f3m_00ccd5e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63efc;
void __cdecl DestroySetting_sEyelidspale();

void __cdecl InitSetting_sEyelidspale()
{
    DAT_00f63efc.Setting::Setting();
    atexit(DestroySetting_sEyelidspale);
}
}

// @f3 0x00cc0860
// name: invented. Start-up code: registers the setting "fMagicResistActorSkillMult".
#include <stdlib.h>
namespace f3m_mine {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62534;
void __cdecl DestroySetting_fMagicResistActorSkillMult();

void __cdecl InitSetting_fMagicResistActorSkillMult()
{
    DAT_00f62534.Setting::Setting();
    atexit(DestroySetting_fMagicResistActorSkillMult);
}
}

// @f3 0x00cce780
// name: invented. Start-up code: registers the setting "iHairColor11".
#include <stdlib.h>
namespace f3m_00cce780 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64130;
void __cdecl DestroySetting_iHairColor11();

void __cdecl InitSetting_iHairColor11()
{
    DAT_00f64130.Setting::Setting();
    atexit(DestroySetting_iHairColor11);
}
}

// @f3 0x00cd6fe0
// name: invented. Start-up code: registers the setting "sNoProfileSelected".
#include <stdlib.h>
namespace f3m_00cd6fe0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f651ec;
void __cdecl DestroySetting_sNoProfileSelected();

void __cdecl InitSetting_sNoProfileSelected()
{
    DAT_00f651ec.Setting::Setting();
    atexit(DestroySetting_sNoProfileSelected);
}
}

// @f3 0x00cc4820
// name: invented. Start-up code: registers the setting "sReturn".
#include <stdlib.h>
namespace f3m_00cc4820 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62d50;
void __cdecl DestroySetting_sReturn();

void __cdecl InitSetting_sReturn()
{
    DAT_00f62d50.Setting::Setting();
    atexit(DestroySetting_sReturn);
}
}

// @f3 0x00cc64a0
// name: invented. Start-up code: registers the setting "sHackingLockout2".
#include <stdlib.h>
namespace f3m_00cc64a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f630e0;
void __cdecl DestroySetting_sHackingLockout2();

void __cdecl InitSetting_sHackingLockout2()
{
    DAT_00f630e0.Setting::Setting();
    atexit(DestroySetting_sHackingLockout2);
}
}

// @f3 0x00ccd7c0
// name: invented. Start-up code: registers the setting "sEyebrowsdark".
#include <stdlib.h>
namespace f3m_00ccd7c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63f38;
void __cdecl DestroySetting_sEyebrowsdark();
}

void __cdecl InitSetting_sEyebrowsdark()
{
    f3m_00ccd7c0::DAT_00f63f38.f3m_00ccd7c0::Setting::Setting();
    atexit(f3m_00ccd7c0::DestroySetting_sEyebrowsdark);
}

// @f3 0x00ccfb60
// name: invented. Start-up code: registers the setting "sRSMShapeOption36".
#include <stdlib.h>
namespace f3m_00ccfb60 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f643ac;
void __cdecl DestroySetting_sRSMShapeOption36();

void __cdecl InitSetting_sRSMShapeOption36()
{
    DAT_00f643ac.Setting::Setting();
    atexit(DestroySetting_sRSMShapeOption36);
}
}

// @f3 0x00cc4640
// name: invented. Start-up code: registers the setting "sMedium".
#include <stdlib.h>
namespace f3m_00cc4640 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62d14;
void __cdecl DestroySetting_sMedium();

void __cdecl InitSetting_sMedium()
{
    DAT_00f62d14.Setting::Setting();
    atexit(DestroySetting_sMedium);
}
}

// @f3 0x00cc8de0
// name: invented. Start-up code: registers the setting "sInventoryValue".
#include <stdlib.h>
namespace my_cc8de0 {
struct GSetting;
struct GManager { virtual void v00(); virtual void Register(GSetting* setting); };
extern GManager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct GCleanup {
    void FUN_00403170();
    __forceinline ~GCleanup() { FUN_00403170(); }
};
struct GSetting : GCleanup {
    __forceinline GSetting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern GSetting DAT_00f63608;
void __cdecl DestroySetting_sInventoryValue();

void __cdecl InitSetting_sInventoryValue()
{
    DAT_00f63608.GSetting::GSetting();
    atexit(DestroySetting_sInventoryValue);
}
}

// @f3 0x00cd2e00
// name: invented. Start-up code: registers the setting "sConfirmQuit".
#include <stdlib.h>
namespace f3m_00cd2e00 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64a00;
void __cdecl DestroySetting_sConfirmQuit();

void __cdecl InitSetting_sConfirmQuit()
{
    DAT_00f64a00.Setting::Setting();
    atexit(DestroySetting_sConfirmQuit);
}
}

// @f3 0x00cd3b20
// name: invented. Start-up code: registers the setting "sStatsXP".
#include <stdlib.h>
namespace f3m_00cd3b20 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64ba4;
void __cdecl DestroySetting_sStatsXP();

void __cdecl InitSetting_sStatsXP()
{
    DAT_00f64ba4.Setting::Setting();
    atexit(DestroySetting_sStatsXP);
}
}

// @f3 0x00ccb300
// name: invented. Start-up code: registers the setting "sRaceDescription".
#include <stdlib.h>
namespace f3m_00ccb300 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63aa0;
void __cdecl DestroySetting_sRaceDescription();

void __cdecl InitSetting_sRaceDescription()
{
    DAT_00f63aa0.Setting::Setting();
    atexit(DestroySetting_sRaceDescription);
}
}

// @f3 0x00cd5b00
// name: invented. Start-up code: registers the setting "sPick".
#include <stdlib.h>
namespace f3m_00cd5b00 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64fa0;
void __cdecl DestroySetting_sPick();

void __cdecl InitSetting_sPick()
{
    DAT_00f64fa0.Setting::Setting();
    atexit(DestroySetting_sPick);
}
}

// @f3 0x00cc4d00
// name: invented. Start-up code: registers the setting "sQuestUpdatedText".
#include <stdlib.h>
namespace f3m_00cc4d00 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62dec;
void __cdecl DestroySetting_sQuestUpdatedText();

void __cdecl InitSetting_sQuestUpdatedText()
{
    DAT_00f62dec.Setting::Setting();
    atexit(DestroySetting_sQuestUpdatedText);
}
}

// @f3 0x00cd4420
// name: invented. Start-up code: registers the setting "sStatsRadResist".
#include <stdlib.h>
namespace n4420 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline Cleanup() {}
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64cc4;
void __cdecl DestroySetting_sStatsRadResist();

void __cdecl InitSetting_sStatsRadResist()
{
    DAT_00f64cc4.Setting::Setting();
    atexit(DestroySetting_sStatsRadResist);
}
}

// @f3 0x00cd1ea0
// name: invented. Start-up code: registers the setting "sVideoChange".
#include <stdlib.h>
namespace f3m_00cd1ea0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64814;
void __cdecl DestroySetting_sVideoChange();

void __cdecl InitSetting_sVideoChange()
{
    DAT_00f64814.Setting::Setting();
    atexit(DestroySetting_sVideoChange);
}
}

// @f3 0x00cd4480
// name: invented. Start-up code: registers the setting "sStatsXPMax".
#include <stdlib.h>
namespace f3m_00cd4480 {
struct Setting2;
struct Manager2 { virtual void v00(); virtual void Register(Setting2* setting); };
extern Manager2* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup2 {
    void FUN_00403170();
    __forceinline ~Cleanup2() { FUN_00403170(); }
};
struct Setting2 : Cleanup2 {
    __forceinline Setting2() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting2 DAT_00f64cd0;
void __cdecl DestroySetting_sStatsXPMax();

void __cdecl InitSetting_sStatsXPMax()
{
    DAT_00f64cd0.Setting2::Setting2();
    atexit(DestroySetting_sStatsXPMax);
}
}

// @f3 0x00cc1a60
// name: invented. Start-up code: registers the setting "fMagicSunDamagePainTimer".
#include <stdlib.h>
namespace f3m_00cc1a60 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62774;
void __cdecl DestroySetting_fMagicSunDamagePainTimer();

void __cdecl InitSetting_fMagicSunDamagePainTimer()
{
    DAT_00f62774.Setting::Setting();
    atexit(DestroySetting_fMagicSunDamagePainTimer);
}
}

// @f3 0x00cd4240
// name: invented. Start-up code: registers the setting "sAlignVeryGood".
#include <stdlib.h>
#include <new>
namespace f3m_00cd4240 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64c88;
void __cdecl DestroySetting_sAlignVeryGood();

void __cdecl InitSetting_sAlignVeryGood()
{
    DAT_00f64c88.Setting::Setting();
    atexit(DestroySetting_sAlignVeryGood);
}
}

// @f3 0x00ccc860
// name: invented. Start-up code: registers the setting "sMouthhigh".
#include <stdlib.h>
namespace f3m_00ccc860 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63d4c;
void __cdecl DestroySetting_sMouthhigh();

void __cdecl InitSetting_sMouthhigh()
{
    DAT_00f63d4c.Setting::Setting();
    atexit(DestroySetting_sMouthhigh);
}
}

// @f3 0x00cd8f60
// name: invented. Start-up code: registers the setting "sMagicEffectResisted".
#include <stdlib.h>
extern RegistrySetting DAT_00f655dc;
namespace f3m_00cd8f60 {
void __cdecl DestroySetting_sMagicEffectResisted();

void __cdecl InitSetting_sMagicEffectResisted()
{
    DAT_00f655dc.RegistrySetting::RegistrySetting();
    atexit(DestroySetting_sMagicEffectResisted);
}
}   // namespace f3m_00cd8f60

// @f3 0x00cc5ea0
// name: invented. Start-up code: registers the setting "sHackingIntro06".
#include <stdlib.h>
namespace f3m_00cc5ea0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63020;
void __cdecl DestroySetting_sHackingIntro06();

void __cdecl InitSetting_sHackingIntro06()
{
    DAT_00f63020.Setting::Setting();
    atexit(DestroySetting_sHackingIntro06);
}
}

// @f3 0x00cd2980
// name: invented. Start-up code: registers the setting "sXSensitivity".
#include <stdlib.h>
extern RegistrySetting DAT_00f64970;
namespace f3m_00cd2980 {
void __cdecl FUN_00d93330();

void __cdecl InitSetting_sXSensitivity()
{
    DAT_00f64970.RegistrySetting::RegistrySetting();
    atexit(FUN_00d93330);
}
}   // namespace f3m_00cd2980

// @f3 0x00cd9020
// name: invented. Start-up code: registers the setting "sRewardXPIcon".
#include <stdlib.h>
namespace f3m_00cd9020 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f655f4;
void __cdecl DestroySetting_sRewardXPIcon();

void __cdecl InitSetting_sRewardXPIcon()
{
    DAT_00f655f4.Setting::Setting();
    atexit(DestroySetting_sRewardXPIcon);
}
}

// @f3 0x00ccfd40
// name: invented. Start-up code: registers the setting "sRSMShapeOption41".
#include <stdlib.h>
namespace f3m_00ccfd40 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f643e8;
void __cdecl DestroySetting_sRSMShapeOption41();

void __cdecl InitSetting_sRSMShapeOption41()
{
    DAT_00f643e8.Setting::Setting();
    atexit(DestroySetting_sRSMShapeOption41);
}
}

// @f3 0x00cc4c40
// name: invented. Start-up code: registers the setting "sQuestAddedText".
namespace f3m_b1156 {
#include <stdlib.h>
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62dd4;
void __cdecl DestroySetting_sQuestAddedText();

void __cdecl InitSetting_sQuestAddedText()
{
    DAT_00f62dd4.Setting::Setting();
    atexit(DestroySetting_sQuestAddedText);
}
}

// @f3 0x00ccf740
// name: invented. Start-up code: registers the setting "sRSMShapeOption16".
#include <stdlib.h>
namespace f3m_00ccf740 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64328;
void __cdecl DestroySetting_sRSMShapeOption16();

void __cdecl InitSetting_sRSMShapeOption16()
{
    DAT_00f64328.Setting::Setting();
    atexit(DestroySetting_sRSMShapeOption16);
}
}

// @f3 0x00cccfe0
// name: invented. Start-up code: registers the setting "sNoseshort".
#include <stdlib.h>
namespace f3m_00cccfe0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63e3c;
void __cdecl DestroySetting_sNoseshort();

void __cdecl InitSetting_sNoseshort()
{
    DAT_00f63e3c.Setting::Setting();
    atexit(DestroySetting_sNoseshort);
}
}

// @f3 0x00cca6a0
// name: invented. Start-up code: registers the setting "fWorldQuestMarkerMinSize".
#include <stdlib.h>
namespace f3m_00cca6a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63920;
void __cdecl DestroySetting_fWorldQuestMarkerMinSize();

void __cdecl InitSetting_fWorldQuestMarkerMinSize()
{
    DAT_00f63920.Setting::Setting();
    atexit(DestroySetting_fWorldQuestMarkerMinSize);
}
}

// @f3 0x00cce960
// name: invented. Start-up code: registers the setting "sRSMCustom".
#include <stdlib.h>
namespace f3m_00cce960 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f6416c;
void __cdecl DestroySetting_sRSMCustom();

void __cdecl InitSetting_sRSMCustom()
{
    DAT_00f6416c.Setting::Setting();
    atexit(DestroySetting_sRSMCustom);
}
}

// @f3 0x00cc13a0
// name: invented. Start-up code: registers the setting "fFatigueCastBase".
#include <stdlib.h>
namespace f3m_00cc13a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f6269c;
void __cdecl FUN_00d90390();

void __cdecl InitSetting_fFatigueCastBase()
{
    DAT_00f6269c.Setting::Setting();
    atexit(FUN_00d90390);
}
}

// @f3 0x00cd23e0
// name: invented. Start-up code: registers the setting "sDialogSubtitles".
#include <stdlib.h>
namespace f3m_00cd23e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f648bc;
void __cdecl DestroySetting_sDialogSubtitles();

void __cdecl InitSetting_sDialogSubtitles()
{
    DAT_00f648bc.Setting::Setting();
    atexit(DestroySetting_sDialogSubtitles);
}
}

// @f3 0x00cd8360
// name: invented. Start-up code: registers the setting "sNoEatQuestItem".
#include <stdlib.h>
namespace f3m_00cd8360 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f6545c;
void __cdecl DestroySetting_sNoEatQuestItem();

void __cdecl InitSetting_sNoEatQuestItem()
{
    DAT_00f6545c.Setting::Setting();
    atexit(DestroySetting_sNoEatQuestItem);
}
}

// @f3 0x00cd1480
// name: invented. Start-up code: registers the setting "sNoWaitUnderWater".
#include <stdlib.h>
namespace f3m_00cd1480 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f646d0;
void __cdecl DestroySetting_sNoWaitUnderWater();

void __cdecl InitSetting_sNoWaitUnderWater()
{
    DAT_00f646d0.Setting::Setting();
    atexit(DestroySetting_sNoWaitUnderWater);
}
}

// @f3 0x00cc3080
// name: invented. Start-up code: registers the setting "iShockSubSegments".
#include <stdlib.h>
namespace f3m_x {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62a38;
void __cdecl DestroySetting_iShockSubSegments();

void __cdecl InitSetting_iShockSubSegments()
{
    DAT_00f62a38.Setting::Setting();
    atexit(DestroySetting_iShockSubSegments);
}
}

// @f3 0x00cc93e0
// name: invented. Start-up code: registers the setting "sKeyring".
#include <stdlib.h>
namespace f3m_00cc93e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f636c8;
void __cdecl DestroySetting_sKeyring();

void __cdecl InitSetting_sKeyring()
{
    DAT_00f636c8.Setting::Setting();
    atexit(DestroySetting_sKeyring);
}
}

// @f3 0x00cc1ee0
// name: invented. Start-up code: registers the setting "fMagicTelekinesisMoveBase".
#include <stdlib.h>
extern RegistrySetting DAT_00f62804;
namespace f3m_00cc1ee0 {
void __cdecl DestroySetting_fMagicTelekinesisMoveBase();

void __cdecl InitSetting_fMagicTelekinesisMoveBase()
{
    DAT_00f62804.RegistrySetting::RegistrySetting();
    atexit(DestroySetting_fMagicTelekinesisMoveBase);
}
}   // namespace f3m_00cc1ee0

// @f3 0x00cd6740
// name: invented. Start-up code: registers the setting "sLoadWhilePlaying".
#include <stdlib.h>

namespace f3m_00cd6740 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f650d8;
void __cdecl DestroySetting_sLoadWhilePlaying();
}

void __cdecl InitSetting_sLoadWhilePlaying()
{
    using namespace f3m_00cd6740;
    DAT_00f650d8.Setting::Setting();
    atexit(DestroySetting_sLoadWhilePlaying);
}

// @f3 0x00cc7040
// name: invented. Start-up code: registers the setting "fDialogZoomOutSeconds".
#include <stdlib.h>

namespace f3m_00cc7040 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63254;
void __cdecl DestroySetting_fDialogZoomOutSeconds();
}

void __cdecl InitSetting_fDialogZoomOutSeconds()
{
    using namespace f3m_00cc7040;
    DAT_00f63254.Setting::Setting();
    atexit(DestroySetting_fDialogZoomOutSeconds);
}

// @f3 0x00cd1e40
// name: invented. Start-up code: registers the setting "sDownloads".
#include <stdlib.h>

namespace f3m_00cd1e40 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64808;
void __cdecl DestroySetting_sDownloads();
}

void __cdecl InitSetting_sDownloads()
{
    using namespace f3m_00cd1e40;
    DAT_00f64808.Setting::Setting();
    atexit(DestroySetting_sDownloads);
}

// @f3 0x00cd5c80
namespace f3m_00cd5c80 {
class Standin_010732a8
{
public:
    void FUN_0043b7f0(int a, int b);
};
extern Standin_010732a8 DAT_010732a8;

extern "C" void __cdecl FUN_00c00d1f(void (__cdecl* fn)(void));
void FUN_00d90b40();

// pdb: `dynamic initializer for 'iSweetSpotLengthMaxEasy'' | MenuGamesettings.obj | fnv360_0822_debug, ustr, medium
void Init_iSweetSpotLengthMaxEasy()
{
    DAT_010732a8.FUN_0043b7f0(0xdf7e58, 0xc8);
    FUN_00c00d1f(FUN_00d90b40);
}
}   // namespace f3m_00cd5c80

// @f3 0x00cc0980
// name: invented. Start-up code: registers the setting "fMagicDefaultTouchDistance".
#include <stdlib.h>

namespace f3m_00cc0980 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62558;
void __cdecl DestroySetting_fMagicDefaultTouchDistance();
}

void __cdecl InitSetting_fMagicDefaultTouchDistance()
{
    using namespace f3m_00cc0980;
    DAT_00f62558.Setting::Setting();
    atexit(DestroySetting_fMagicDefaultTouchDistance);
}

// @f3 0x00cde8b0
// name: invented. Start-up code: registers the setting "fTrackJustAcquiredDuration".
#include <stdlib.h>

namespace f3m_00cde8b0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f65858;
void __cdecl DestroySetting_fTrackJustAcquiredDuration();
}

void __cdecl InitSetting_fTrackJustAcquiredDuration()
{
    using namespace f3m_00cde8b0;
    DAT_00f65858.Setting::Setting();
    atexit(DestroySetting_fTrackJustAcquiredDuration);
}

// @f3 0x00cd0d00
// name: invented. Start-up code: registers the setting "sRepairSkill".
#include <stdlib.h>

namespace f3m_00cd0d00 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f645e0;
void __cdecl DestroySetting_sRepairSkill();
}

void __cdecl InitSetting_sRepairSkill()
{
    using namespace f3m_00cd0d00;
    DAT_00f645e0.Setting::Setting();
    atexit(DestroySetting_sRepairSkill);
}

// @f3 0x00cd19c0
// name: invented. Start-up code: registers the setting "sSave".
#include <stdlib.h>

namespace f3m_00cd19c0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64778;
void __cdecl DestroySetting_sSave();
}

void __cdecl InitSetting_sSave()
{
    using namespace f3m_00cd19c0;
    DAT_00f64778.Setting::Setting();
    atexit(DestroySetting_sSave);
}

// @f3 0x00cc3560
// name: invented. Start-up code: registers the setting "fAbsorbSegmentVariance".
#include <stdlib.h>

namespace f3m_00cc3560 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62ad4;
void __cdecl DestroySetting_fAbsorbSegmentVariance();
}

void __cdecl InitSetting_fAbsorbSegmentVariance()
{
    using namespace f3m_00cc3560;
    DAT_00f62ad4.Setting::Setting();
    atexit(DestroySetting_fAbsorbSegmentVariance);
}

// @f3 0x00ccc680
// name: invented. Start-up code: registers the setting "sJawwide".
#include <stdlib.h>

namespace f3m_00ccc680 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63d10;
void __cdecl DestroySetting_sJawwide();
}

void __cdecl InitSetting_sJawwide()
{
    using namespace f3m_00ccc680;
    DAT_00f63d10.Setting::Setting();
    atexit(DestroySetting_sJawwide);
}

// @f3 0x00cc9b00
// name: invented. Start-up code: registers the setting "sMoveMarker".
#include <stdlib.h>

namespace f3m_00cc9b00 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f637ac;
void __cdecl DestroySetting_sMoveMarker();
}

void __cdecl InitSetting_sMoveMarker()
{
    using namespace f3m_00cc9b00;
    DAT_00f637ac.Setting::Setting();
    atexit(DestroySetting_sMoveMarker);
}

// @f3 0x00ccfce0
// name: invented. Start-up code: registers the setting "sRSMShapeOption40".
#include <stdlib.h>

namespace f3m_00ccfce0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f643dc;
void __cdecl DestroySetting_sRSMShapeOption40();
}

void __cdecl InitSetting_sRSMShapeOption40()
{
    using namespace f3m_00ccfce0;
    DAT_00f643dc.Setting::Setting();
    atexit(DestroySetting_sRSMShapeOption40);
}

// @f3 0x00cd92c0
// name: invented. Start-up code: registers the setting "sPCMenuHintS".
#include <stdlib.h>

namespace f3m_00cd92c0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f65648;
void __cdecl DestroySetting_sPCMenuHintS();
}

void __cdecl InitSetting_sPCMenuHintS()
{
    using namespace f3m_00cd92c0;
    DAT_00f65648.Setting::Setting();
    atexit(DestroySetting_sPCMenuHintS);
}

// @f3 0x00cd07c0
// name: invented. Start-up code: registers the setting "sRSMToneOption17".
#include <stdlib.h>

namespace f3m_00cd07c0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64538;
void __cdecl DestroySetting_sRSMToneOption17();
}

void __cdecl InitSetting_sRSMToneOption17()
{
    using namespace f3m_00cd07c0;
    DAT_00f64538.Setting::Setting();
    atexit(DestroySetting_sRSMToneOption17);
}

// @f3 0x00cc1b20
// name: invented. Start-up code: registers the setting "fSpellmakingGoldMult".
#include <stdlib.h>

namespace f3m_00cc1b20 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6278c;
void __cdecl DestroySetting_fSpellmakingGoldMult();
}

void __cdecl InitSetting_fSpellmakingGoldMult()
{
    using namespace f3m_00cc1b20;
    DAT_00f6278c.Setting::Setting();
    atexit(DestroySetting_fSpellmakingGoldMult);
}

// @f3 0x00cce240
// name: invented. Start-up code: registers the setting "sHairColor13".
#include <stdlib.h>

namespace f3m_00cce240 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64088;
void __cdecl DestroySetting_sHairColor13();
}

void __cdecl InitSetting_sHairColor13()
{
    using namespace f3m_00cce240;
    DAT_00f64088.Setting::Setting();
    atexit(DestroySetting_sHairColor13);
}

// @f3 0x00ccd100
// Start-up code: registers the setting "sSkinshade".
#include <stdlib.h>

namespace f3m_00ccd100 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63e60;
void __cdecl DestroySetting_sSkinshade();
}

void __cdecl FUN_00ccd100()
{
    using namespace f3m_00ccd100;
    DAT_00f63e60.Setting::Setting();
    atexit(DestroySetting_sSkinshade);
}

// @f3 0x00cd5080
// name: invented. Start-up code: registers the setting "sCantEquipPowerArmor".
#include <stdlib.h>

namespace f3m_00cd5080 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64e50;
void __cdecl DestroySetting_sCantEquipPowerArmor();
}

void __cdecl InitSetting_sCantEquipPowerArmor()
{
    using namespace f3m_00cd5080;
    DAT_00f64e50.Setting::Setting();
    atexit(DestroySetting_sCantEquipPowerArmor);
}

// @f3 0x00ccac40
// name: invented. Start-up code: registers the setting "sPlayer".
#include <stdlib.h>

namespace f3m_00ccac40 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f639c8;
void __cdecl DestroySetting_sPlayer();
}

void __cdecl InitSetting_sPlayer()
{
    using namespace f3m_00ccac40;
    DAT_00f639c8.Setting::Setting();
    atexit(DestroySetting_sPlayer);
}

// @f3 0x00cc86c0
// name: invented. Start-up code: registers the setting "iHUDCompassIconBlinkThresholdDist".
#include <stdlib.h>

namespace f3m_00cc86c0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63524;
void __cdecl DestroySetting_iHUDCompassIconBlinkThresholdDist();
}

void __cdecl InitSetting_iHUDCompassIconBlinkThresholdDist()
{
    using namespace f3m_00cc86c0;
    DAT_00f63524.Setting::Setting();
    atexit(DestroySetting_iHUDCompassIconBlinkThresholdDist);
}

// @f3 0x00cc5480
// name: invented. Start-up code: registers the setting "iCapsLimit".
#include <stdlib.h>

namespace f3m_00cc5480 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62edc;
void __cdecl DestroySetting_iCapsLimit();
}

void __cdecl InitSetting_iCapsLimit()
{
    using namespace f3m_00cc5480;
    DAT_00f62edc.Setting::Setting();
    atexit(DestroySetting_iCapsLimit);
}

// @f3 0x00cc61a0
// name: invented. Start-up code: registers the setting "sHackingHeader".
#include <stdlib.h>

namespace f3m_00cc61a0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63080;
void __cdecl DestroySetting_sHackingHeader();
}

void __cdecl InitSetting_sHackingHeader()
{
    using namespace f3m_00cc61a0;
    DAT_00f63080.Setting::Setting();
    atexit(DestroySetting_sHackingHeader);
}

// @f3 0x00ccfaa0
// name: invented. Start-up code: registers the setting "sRSMShapeOption33".
#include <stdlib.h>

namespace f3m_00ccfaa0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64394;
void __cdecl DestroySetting_sRSMShapeOption33();
}

void __cdecl InitSetting_sRSMShapeOption33()
{
    using namespace f3m_00ccfaa0;
    DAT_00f64394.Setting::Setting();
    atexit(DestroySetting_sRSMShapeOption33);
}

// @f3 0x00cc8420
// name: invented. Start-up code: registers the setting "sSneakDetected".
#include <stdlib.h>

namespace f3m_00cc8420 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f634d0;
void __cdecl DestroySetting_sSneakDetected();
}

void __cdecl InitSetting_sSneakDetected()
{
    using namespace f3m_00cc8420;
    DAT_00f634d0.Setting::Setting();
    atexit(DestroySetting_sSneakDetected);
}

// @f3 0x00cd6b60
// name: invented. Start-up code: registers the setting "sSaveSuccessful".
#include <stdlib.h>

namespace f3m_00cd6b60 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6515c;
void __cdecl DestroySetting_sSaveSuccessful();
}

void __cdecl InitSetting_sSaveSuccessful()
{
    using namespace f3m_00cd6b60;
    DAT_00f6515c.Setting::Setting();
    atexit(DestroySetting_sSaveSuccessful);
}

// @f3 0x00ccb360
// name: invented. Start-up code: registers the setting "sStyle".
#include <stdlib.h>

namespace f3m_00ccb360 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63aac;
void __cdecl DestroySetting_sStyle();
}

void __cdecl InitSetting_sStyle()
{
    using namespace f3m_00ccb360;
    DAT_00f63aac.Setting::Setting();
    atexit(DestroySetting_sStyle);
}

// @f3 0x00cc7640
// name: invented. Start-up code: registers the setting "fNoticeTextTimePerCharacter".
#include <stdlib.h>

namespace f3m_00cc7640 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63314;
void __cdecl DestroySetting_fNoticeTextTimePerCharacter();
}

void __cdecl InitSetting_fNoticeTextTimePerCharacter()
{
    using namespace f3m_00cc7640;
    DAT_00f63314.Setting::Setting();
    atexit(DestroySetting_fNoticeTextTimePerCharacter);
}

// @f3 0x00cc29c0
// name: invented. Start-up code: registers the setting "fMagicTrackingMultBolt".
#include <stdlib.h>

namespace f3m_00cc29c0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62960;
void __cdecl DestroySetting_fMagicTrackingMultBolt();
}

void __cdecl InitSetting_fMagicTrackingMultBolt()
{
    using namespace f3m_00cc29c0;
    DAT_00f62960.Setting::Setting();
    atexit(DestroySetting_fMagicTrackingMultBolt);
}

// @f3 0x00cc4940
// name: invented. Start-up code: registers the setting "sPlural".
#include <stdlib.h>

namespace f3m_00cc4940 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62d74;
void __cdecl DestroySetting_sPlural();
}

void __cdecl InitSetting_sPlural()
{
    using namespace f3m_00cc4940;
    DAT_00f62d74.Setting::Setting();
    atexit(DestroySetting_sPlural);
}

// @f3 0x00cd3e80
// name: invented. Start-up code: registers the setting "sStatsCrippled".
#include <stdlib.h>

namespace f3m_00cd3e80 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64c10;
void __cdecl DestroySetting_sStatsCrippled();
}

void __cdecl InitSetting_sStatsCrippled()
{
    using namespace f3m_00cd3e80;
    DAT_00f64c10.Setting::Setting();
    atexit(DestroySetting_sStatsCrippled);
}

// @f3 0x00ccae80
// name: invented. Start-up code: registers the setting "sNoRace".
#include <stdlib.h>

namespace f3m_00ccae80 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63a10;
void __cdecl DestroySetting_sNoRace();
}

void __cdecl InitSetting_sNoRace()
{
    using namespace f3m_00ccae80;
    DAT_00f63a10.Setting::Setting();
    atexit(DestroySetting_sNoRace);
}

// @f3 0x00cd81e0
// name: invented. Start-up code: registers the setting "sInvalidPickpocket".
#include <stdlib.h>

namespace f3m_00cd81e0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6542c;
void __cdecl DestroySetting_sInvalidPickpocket();
}

void __cdecl InitSetting_sInvalidPickpocket()
{
    using namespace f3m_00cd81e0;
    DAT_00f6542c.Setting::Setting();
    atexit(DestroySetting_sInvalidPickpocket);
}

// @f3 0x00cc19a0
// name: invented. Start-up code: registers the setting "fMagicSunDamageScreenGlowRateUp".
#include <stdlib.h>

namespace f3m_00cc19a0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6275c;
void __cdecl DestroySetting_fMagicSunDamageScreenGlowRateUp();
}

void __cdecl InitSetting_fMagicSunDamageScreenGlowRateUp()
{
    using namespace f3m_00cc19a0;
    DAT_00f6275c.Setting::Setting();
    atexit(DestroySetting_fMagicSunDamageScreenGlowRateUp);
}

// @f3 0x00cd6800
// name: invented. Start-up code: registers the setting "sQuickSaving".
#include <stdlib.h>

namespace f3m_00cd6800 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f650f0;
void __cdecl DestroySetting_sQuickSaving();
}

void __cdecl InitSetting_sQuickSaving()
{
    using namespace f3m_00cd6800;
    DAT_00f650f0.Setting::Setting();
    atexit(DestroySetting_sQuickSaving);
}

// @f3 0x00cd1f60
// name: invented. Start-up code: registers the setting "sCantChangeResolution".
#include <stdlib.h>

namespace f3m_00cd1f60 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6482c;
void __cdecl DestroySetting_sCantChangeResolution();
}

void __cdecl InitSetting_sCantChangeResolution()
{
    using namespace f3m_00cd1f60;
    DAT_00f6482c.Setting::Setting();
    atexit(DestroySetting_sCantChangeResolution);
}

// @f3 0x00cc0bc0
// name: invented. Start-up code: registers the setting "fMagicExplosionPowerMax".
#include <stdlib.h>

namespace f3m_00cc0bc0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f625a0;
void __cdecl DestroySetting_fMagicExplosionPowerMax();
}

void __cdecl InitSetting_fMagicExplosionPowerMax()
{
    using namespace f3m_00cc0bc0;
    DAT_00f625a0.Setting::Setting();
    atexit(DestroySetting_fMagicExplosionPowerMax);
}

// @f3 0x00ccd400
// name: invented. Start-up code: registers the setting "sBeardgoatee".
#include <stdlib.h>

namespace f3m_00ccd400 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63ec0;
void __cdecl DestroySetting_sBeardgoatee();
}

void __cdecl InitSetting_sBeardgoatee()
{
    using namespace f3m_00ccd400;
    DAT_00f63ec0.Setting::Setting();
    atexit(DestroySetting_sBeardgoatee);
}

// @f3 0x00ccfb00
// name: invented. Start-up code: registers the setting "sRSMShapeOption35".
#include <stdlib.h>

namespace f3m_00ccfb00 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f643a0;
void __cdecl DestroySetting_sRSMShapeOption35();
}

void __cdecl InitSetting_sRSMShapeOption35()
{
    using namespace f3m_00ccfb00;
    DAT_00f643a0.Setting::Setting();
    atexit(DestroySetting_sRSMShapeOption35);
}

// @f3 0x00cd4f60
// name: invented. Start-up code: registers the setting "sAnimationCanNotEquipWeapon".
#include <stdlib.h>

namespace f3m_00cd4f60 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64e2c;
void __cdecl DestroySetting_sAnimationCanNotEquipWeapon();
}

void __cdecl InitSetting_sAnimationCanNotEquipWeapon()
{
    using namespace f3m_00cd4f60;
    DAT_00f64e2c.Setting::Setting();
    atexit(DestroySetting_sAnimationCanNotEquipWeapon);
}

// @f3 0x00cc8360
// name: invented. Start-up code: registers the setting "fSneakNoticeMin".
#include <stdlib.h>

namespace f3m_00cc8360 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f634b8;
void __cdecl DestroySetting_fSneakNoticeMin();
}

void __cdecl InitSetting_fSneakNoticeMin()
{
    using namespace f3m_00cc8360;
    DAT_00f634b8.Setting::Setting();
    atexit(DestroySetting_fSneakNoticeMin);
}

// @f3 0x00cc7220
// name: invented. Start-up code: registers the setting "sSpeechChallengeFailure".
#include <stdlib.h>

namespace f3m_00cc7220 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63290;
void __cdecl DestroySetting_sSpeechChallengeFailure();
}

void __cdecl InitSetting_sSpeechChallengeFailure()
{
    using namespace f3m_00cc7220;
    DAT_00f63290.Setting::Setting();
    atexit(DestroySetting_sSpeechChallengeFailure);
}

// @f3 0x00ccf9e0
// name: invented. Start-up code: registers the setting "sRSMShapeOption30".
#include <stdlib.h>

namespace f3m_00ccf9e0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6437c;
void __cdecl DestroySetting_sRSMShapeOption30();
}

void __cdecl InitSetting_sRSMShapeOption30()
{
    using namespace f3m_00ccf9e0;
    DAT_00f6437c.Setting::Setting();
    atexit(DestroySetting_sRSMShapeOption30);
}

// @f3 0x00cc4ac0
// name: invented. Start-up code: registers the setting "sRemoveItemfromInventory".
#include <stdlib.h>

namespace f3m_00cc4ac0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62da4;
void __cdecl DestroySetting_sRemoveItemfromInventory();
}

void __cdecl InitSetting_sRemoveItemfromInventory()
{
    using namespace f3m_00cc4ac0;
    DAT_00f62da4.Setting::Setting();
    atexit(DestroySetting_sRemoveItemfromInventory);
}

// @f3 0x00cc7c40
// name: invented. Start-up code: registers the setting "sKarmaMajorGainedImage".
#include <stdlib.h>

namespace f3m_00cc7c40 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f633d4;
void __cdecl DestroySetting_sKarmaMajorGainedImage();
}

void __cdecl InitSetting_sKarmaMajorGainedImage()
{
    using namespace f3m_00cc7c40;
    DAT_00f633d4.Setting::Setting();
    atexit(DestroySetting_sKarmaMajorGainedImage);
}

// @f3 0x00cc3020
// name: invented. Start-up code: registers the setting "fShockSegmentVariance".
#include <stdlib.h>

namespace f3m_00cc3020 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62a2c;
void __cdecl DestroySetting_fShockSegmentVariance();
}

void __cdecl InitSetting_fShockSegmentVariance()
{
    using namespace f3m_00cc3020;
    DAT_00f62a2c.Setting::Setting();
    atexit(DestroySetting_fShockSegmentVariance);
}

// @f3 0x00cd2e60
// name: invented. Start-up code: registers the setting "sConfirmNew".
#include <stdlib.h>

namespace f3m_00cd2e60 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64a0c;
void __cdecl DestroySetting_sConfirmNew();
}

void __cdecl InitSetting_sConfirmNew()
{
    using namespace f3m_00cd2e60;
    DAT_00f64a0c.Setting::Setting();
    atexit(DestroySetting_sConfirmNew);
}

// @f3 0x00ccede0
// name: invented. Start-up code: registers the setting "sRSMRedAbbrev".
#include <stdlib.h>

namespace f3m_00ccede0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f641fc;
void __cdecl DestroySetting_sRSMRedAbbrev();
}

void __cdecl InitSetting_sRSMRedAbbrev()
{
    f3m_00ccede0::DAT_00f641fc.Setting::Setting();
    atexit(f3m_00ccede0::DestroySetting_sRSMRedAbbrev);
}

// @f3 0x00cdea90
// name: invented. Start-up code: registers the setting "fEyeHeadingMinOffsetEmotionHappy".
#include <stdlib.h>

namespace f3m_00cdea90 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f65894;
void __cdecl DestroySetting_fEyeHeadingMinOffsetEmotionHappy();
}

void __cdecl InitSetting_fEyeHeadingMinOffsetEmotionHappy()
{
    f3m_00cdea90::DAT_00f65894.Setting::Setting();
    atexit(f3m_00cdea90::DestroySetting_fEyeHeadingMinOffsetEmotionHappy);
}

// @f3 0x00cd1060
// name: invented. Start-up code: registers the setting "sNoRepairHostileActorsNear".
#include <stdlib.h>

namespace f3m_00cd1060 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6464c;
void __cdecl DestroySetting_sNoRepairHostileActorsNear();
}

void __cdecl InitSetting_sNoRepairHostileActorsNear()
{
    f3m_00cd1060::DAT_00f6464c.Setting::Setting();
    atexit(f3m_00cd1060::DestroySetting_sNoRepairHostileActorsNear);
}

// @f3 0x00ccec00
// name: invented. Start-up code: registers the setting "sRSMHairColor".
#include <stdlib.h>

namespace f3m_00ccec00 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f641c0;
void __cdecl DestroySetting_sRSMHairColor();
}

void __cdecl InitSetting_sRSMHairColor()
{
    f3m_00ccec00::DAT_00f641c0.Setting::Setting();
    atexit(f3m_00ccec00::DestroySetting_sRSMHairColor);
}

// @f3 0x00cc2cc0
// name: invented. Start-up code: registers the setting "fShockCastVOffset".
#include <stdlib.h>

namespace f3m_00cc2cc0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f629c0;
void __cdecl DestroySetting_fShockCastVOffset();
}

void __cdecl InitSetting_fShockCastVOffset()
{
    f3m_00cc2cc0::DAT_00f629c0.Setting::Setting();
    atexit(f3m_00cc2cc0::DestroySetting_fShockCastVOffset);
}

// @f3 0x00cc0090
// name: invented. Start-up code: registers the setting "fSpeechChallengeFailureMultiplier".
#include <stdlib.h>

namespace f3m_00cc0090 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62438;
void __cdecl DestroySetting_fSpeechChallengeFailureMultiplier();
}

void __cdecl InitSetting_fSpeechChallengeFailureMultiplier()
{
    f3m_00cc0090::DAT_00f62438.Setting::Setting();
    atexit(f3m_00cc0090::DestroySetting_fSpeechChallengeFailureMultiplier);
}

// @f3 0x00cc8ba0
// name: invented. Start-up code: registers the setting "sInventoryWeight".
#include <stdlib.h>

namespace f3m_00cc8ba0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f635c0;
void __cdecl DestroySetting_sInventoryWeight();
}

void __cdecl InitSetting_sInventoryWeight()
{
    f3m_00cc8ba0::DAT_00f635c0.Setting::Setting();
    atexit(f3m_00cc8ba0::DestroySetting_sInventoryWeight);
}

// @f3 0x00cc8300
// name: invented. Start-up code: registers the setting "iQuestReminderPipboyDisabledTime".
#include <stdlib.h>

namespace f3m_00cc8300 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f634ac;
void __cdecl DestroySetting_iQuestReminderPipboyDisabledTime();
}

void __cdecl InitSetting_iQuestReminderPipboyDisabledTime()
{
    f3m_00cc8300::DAT_00f634ac.Setting::Setting();
    atexit(f3m_00cc8300::DestroySetting_iQuestReminderPipboyDisabledTime);
}

// @f3 0x00cd2200
// name: invented. Start-up code: registers the setting "sDifficulty".
#include <stdlib.h>

namespace f3m_00cd2200 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64880;
void __cdecl DestroySetting_sDifficulty();
}

void __cdecl InitSetting_sDifficulty()
{
    f3m_00cd2200::DAT_00f64880.Setting::Setting();
    atexit(f3m_00cd2200::DestroySetting_sDifficulty);
}

// @f3 0x00cccc20
// name: invented. Start-up code: registers the setting "sNosedown".
#include <stdlib.h>

namespace f3m_00cccc20 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63dc4;
void __cdecl DestroySetting_sNosedown();
}

void __cdecl InitSetting_sNosedown()
{
    f3m_00cccc20::DAT_00f63dc4.Setting::Setting();
    atexit(f3m_00cccc20::DestroySetting_sNosedown);
}

// @f3 0x00cc99e0
// name: invented. Start-up code: registers the setting "sTravelQuestion".
#include <stdlib.h>

namespace f3m_00cc99e0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63788;
void __cdecl DestroySetting_sTravelQuestion();
}

void __cdecl InitSetting_sTravelQuestion()
{
    f3m_00cc99e0::DAT_00f63788.Setting::Setting();
    atexit(f3m_00cc99e0::DestroySetting_sTravelQuestion);
}

// @f3 0x00cc17c0
// name: invented. Start-up code: registers the setting "fMagicSunDamageBaseDamage".
#include <stdlib.h>

namespace f3m_00cc17c0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62720;
void __cdecl DestroySetting_fMagicSunDamageBaseDamage();
}

void __cdecl InitSetting_fMagicSunDamageBaseDamage()
{
    f3m_00cc17c0::DAT_00f62720.Setting::Setting();
    atexit(f3m_00cc17c0::DestroySetting_fMagicSunDamageBaseDamage);
}

// @f3 0x00ccd0a0
// name: invented. Start-up code: registers the setting "sSkinflushed".
#include <stdlib.h>

namespace f3m_00ccd0a0
{
struct Setting;
struct Manager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup
{
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};
extern Setting DAT_00f63e54;
void __cdecl DestroySetting_sSkinflushed();
}

void __cdecl InitSetting_sSkinflushed()
{
    f3m_00ccd0a0::DAT_00f63e54.f3m_00ccd0a0::Setting::Setting();
    atexit(f3m_00ccd0a0::DestroySetting_sSkinflushed);
}

// @f3 0x00cd0fa0
// name: invented. Start-up code: registers the setting "sCantRepairPastMax".
#include <stdlib.h>

namespace f3m_00cd0fa0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64634;
void __cdecl DestroySetting_sCantRepairPastMax();
}

void __cdecl InitSetting_sCantRepairPastMax()
{
    f3m_00cd0fa0::DAT_00f64634.Setting::Setting();
    atexit(f3m_00cd0fa0::DestroySetting_sCantRepairPastMax);
}

// @f3 0x00cd1fc0
// name: invented. Start-up code: registers the setting "sDownloadsAvailable".
#include <stdlib.h>

namespace f3m_00cd1fc0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64838;
void __cdecl DestroySetting_sDownloadsAvailable();
}

void __cdecl InitSetting_sDownloadsAvailable()
{
    f3m_00cd1fc0::DAT_00f64838.Setting::Setting();
    atexit(f3m_00cd1fc0::DestroySetting_sDownloadsAvailable);
}

// @f3 0x00cd1720
// name: invented. Start-up code: registers the setting "sNoSleepCombat".
#include <stdlib.h>

namespace f3m_00cd1720 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64724;
void __cdecl DestroySetting_sNoSleepCombat();
}

void __cdecl InitSetting_sNoSleepCombat()
{
    f3m_00cd1720::DAT_00f64724.Setting::Setting();
    atexit(f3m_00cd1720::DestroySetting_sNoSleepCombat);
}

// @f3 0x00ccd880
// name: invented. Start-up code: registers the setting "sEyebrowsthick".
#include <stdlib.h>

namespace f3m_00ccd880 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63f50;
void __cdecl DestroySetting_sEyebrowsthick();
}

void __cdecl InitSetting_sEyebrowsthick()
{
    f3m_00ccd880::DAT_00f63f50.Setting::Setting();
    atexit(f3m_00ccd880::DestroySetting_sEyebrowsthick);
}

// @f3 0x00cce360
// name: invented. Start-up code: registers the setting "iHairColor00".
#include <stdlib.h>

namespace f3m_00cce360 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f640ac;
void __cdecl DestroySetting_iHairColor00();
}

void __cdecl InitSetting_iHairColor00()
{
    f3m_00cce360::DAT_00f640ac.Setting::Setting();
    atexit(f3m_00cce360::DestroySetting_iHairColor00);
}

// @f3 0x00cc45e0
// name: invented. Start-up code: registers the setting "sSmall".
#include <stdlib.h>

namespace f3m_00cc45e0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62d08;
void __cdecl DestroySetting_sSmall();
}

void __cdecl InitSetting_sSmall()
{
    f3m_00cc45e0::DAT_00f62d08.Setting::Setting();
    atexit(f3m_00cc45e0::DestroySetting_sSmall);
}

// @f3 0x00cd52c0
// name: invented. Start-up code: registers the setting "sHeavyArmorSink".
#include <stdlib.h>

namespace f3m_00cd52c0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64e98;
void __cdecl DestroySetting_sHeavyArmorSink();
}

void __cdecl InitSetting_sHeavyArmorSink()
{
    f3m_00cd52c0::DAT_00f64e98.Setting::Setting();
    atexit(f3m_00cd52c0::DestroySetting_sHeavyArmorSink);
}

// @f3 0x00cd4660
// name: invented. Start-up code: registers the setting "sSurgery".
#include <stdlib.h>

namespace f3m_00cd4660 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64d0c;
void __cdecl DestroySetting_sSurgery();
}

void __cdecl InitSetting_sSurgery()
{
    f3m_00cd4660::DAT_00f64d0c.Setting::Setting();
    atexit(f3m_00cd4660::DestroySetting_sSurgery);
}

// @f3 0x00cd50e0
// name: invented. Start-up code: registers the setting "sAnimationCanNotUnequip".
#include <stdlib.h>

namespace f3m_00cd50e0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64e5c;
void __cdecl DestroySetting_sAnimationCanNotUnequip();
}

void __cdecl InitSetting_sAnimationCanNotUnequip()
{
    f3m_00cd50e0::DAT_00f64e5c.Setting::Setting();
    atexit(f3m_00cd50e0::DestroySetting_sAnimationCanNotUnequip);
}

// @f3 0x00cc9380
// name: invented. Start-up code: registers the setting "sInventoryHotKey".
#include <stdlib.h>

namespace f3m_00cc9380 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f636bc;
void __cdecl DestroySetting_sInventoryHotKey();
}

void __cdecl InitSetting_sInventoryHotKey()
{
    f3m_00cc9380::DAT_00f636bc.Setting::Setting();
    atexit(f3m_00cc9380::DestroySetting_sInventoryHotKey);
}

// @f3 0x00cc92c0
// name: invented. Start-up code: registers the setting "sInventoryUse".
#include <stdlib.h>

namespace f3m_00cc92c0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f636a4;
void __cdecl DestroySetting_sInventoryUse();
}

void __cdecl InitSetting_sInventoryUse()
{
    f3m_00cc92c0::DAT_00f636a4.Setting::Setting();
    atexit(f3m_00cc92c0::DestroySetting_sInventoryUse);
}

// @f3 0x00cd7f40
// name: invented. Start-up code: registers the setting "sNoTalkUnConscious".
#include <stdlib.h>

namespace f3m_00cd7f40 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f653d8;
void __cdecl DestroySetting_sNoTalkUnConscious();
}

void __cdecl InitSetting_sNoTalkUnConscious()
{
    f3m_00cd7f40::DAT_00f653d8.Setting::Setting();
    atexit(f3m_00cd7f40::DestroySetting_sNoTalkUnConscious);
}

// @f3 0x00cd6920
// name: invented. Start-up code: registers the setting "sCantQuickLoad".
#include <stdlib.h>

namespace f3m_00cd6920 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f65114;
void __cdecl DestroySetting_sCantQuickLoad();
}

void __cdecl InitSetting_sCantQuickLoad()
{
    f3m_00cd6920::DAT_00f65114.Setting::Setting();
    atexit(f3m_00cd6920::DestroySetting_sCantQuickLoad);
}

// @f3 0x00ccdca0
// name: invented. Start-up code: registers the setting "sNoseTex".
#include <stdlib.h>

namespace f3m_00ccdca0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63fd4;
void __cdecl DestroySetting_sNoseTex();
}

void __cdecl InitSetting_sNoseTex()
{
    f3m_00ccdca0::DAT_00f63fd4.Setting::Setting();
    atexit(f3m_00ccdca0::DestroySetting_sNoseTex);
}

// @f3 0x00cc98c0
// name: invented. Start-up code: registers the setting "sData".
#include <stdlib.h>

namespace f3m_00cc98c0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63764;
void __cdecl DestroySetting_sData();
}

void __cdecl InitSetting_sData()
{
    f3m_00cc98c0::DAT_00f63764.Setting::Setting();
    atexit(f3m_00cc98c0::DestroySetting_sData);
}

// @f3 0x00cd8840
// name: invented. Start-up code: registers the setting "sFastTravelNoTravelHealthDamage".
#include <stdlib.h>

namespace f3m_00cd8840 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f654f8;
void __cdecl DestroySetting_sFastTravelNoTravelHealthDamage();
}

void __cdecl InitSetting_sFastTravelNoTravelHealthDamage()
{
    f3m_00cd8840::DAT_00f654f8.Setting::Setting();
    atexit(f3m_00cd8840::DestroySetting_sFastTravelNoTravelHealthDamage);
}

// @f3 0x00cdda80
// name: invented. Start-up code: registers the setting "sRightArmDamagedMessage".
#include <stdlib.h>

namespace f3m_00cdda80 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f656c0;
void __cdecl DestroySetting_sRightArmDamagedMessage();
}

void __cdecl InitSetting_sRightArmDamagedMessage()
{
    f3m_00cdda80::DAT_00f656c0.Setting::Setting();
    atexit(f3m_00cdda80::DestroySetting_sRightArmDamagedMessage);
}

// @f3 0x00cde430
// name: invented. Start-up code: registers the setting "fBlinkDelayMin".
#include <stdlib.h>

namespace f3m_00cde430 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f657c8;
void __cdecl DestroySetting_fBlinkDelayMin();
}

void __cdecl InitSetting_fBlinkDelayMin()
{
    f3m_00cde430::DAT_00f657c8.Setting::Setting();
    atexit(f3m_00cde430::DestroySetting_fBlinkDelayMin);
}

// @f3 0x00cc7280
// name: invented. Start-up code: registers the setting "sHotKeyString".
#include <stdlib.h>

namespace f3m_00cc7280 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6329c;
void __cdecl DestroySetting_sHotKeyString();
}

void __cdecl InitSetting_sHotKeyString()
{
    f3m_00cc7280::DAT_00f6329c.Setting::Setting();
    atexit(f3m_00cc7280::DestroySetting_sHotKeyString);
}

// @f3 0x00cd40c0
// name: invented. Start-up code: registers the setting "sStatsNoEffects".
#include <stdlib.h>

namespace f3m_00cd40c0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64c58;
void __cdecl DestroySetting_sStatsNoEffects();
}

void __cdecl InitSetting_sStatsNoEffects()
{
    f3m_00cd40c0::DAT_00f64c58.Setting::Setting();
    atexit(f3m_00cd40c0::DestroySetting_sStatsNoEffects);
}

// @f3 0x00cd5c40
extern C0043b7f0 DAT_010732c0;
extern char DAT_00df7e20[];
namespace f3m_00cd5c40 {

class C0043b7f0
{
public:
    void FUN_0043b7f0(const char* a, unsigned int b);
};

void FUN_00d90b20();
int FUN_00c00d1f(void* f);

// pdb: `dynamic initializer for 'iSweetSpotLengthMinVeryHard'' | MenuGamesettings.obj | fnv360_0822_debug, ustr, medium
void Init_iSweetSpotLengthMinVeryHard()
{
    DAT_010732c0.FUN_0043b7f0(DAT_00df7e20, 0x19);
    FUN_00c00d1f(FUN_00d90b20);
}
}   // namespace f3m_00cd5c40

// @f3 0x00cc6f20
// name: invented. Start-up code: registers the setting "sPickpocketFail".
#include <stdlib.h>

namespace f3m_00cc6f20 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63230;
void __cdecl DestroySetting_sPickpocketFail();
}

void __cdecl InitSetting_sPickpocketFail()
{
    f3m_00cc6f20::DAT_00f63230.Setting::Setting();
    atexit(f3m_00cc6f20::DestroySetting_sPickpocketFail);
}

// @f3 0x00cc7580
// name: invented. Start-up code: registers the setting "fMaxRadiationLevel".
#include <stdlib.h>

namespace f3m_00cc7580 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f632fc;
void __cdecl DestroySetting_fMaxRadiationLevel();
}

void __cdecl InitSetting_fMaxRadiationLevel()
{
    f3m_00cc7580::DAT_00f632fc.Setting::Setting();
    atexit(f3m_00cc7580::DestroySetting_fMaxRadiationLevel);
}

// @f3 0x00cd3e20
// name: invented. Start-up code: registers the setting "sStatsEffects".
#include <stdlib.h>

namespace f3m_00cd3e20 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64c04;
void __cdecl DestroySetting_sStatsEffects();
}

void __cdecl InitSetting_sStatsEffects()
{
    f3m_00cd3e20::DAT_00f64c04.Setting::Setting();
    atexit(f3m_00cd3e20::DestroySetting_sStatsEffects);
}

// @f3 0x00cd6620
// name: invented. Start-up code: registers the setting "sSaveOverSaveGame".
#include <stdlib.h>

namespace f3m_00cd6620 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f650b4;
void __cdecl DestroySetting_sSaveOverSaveGame();
}

void __cdecl InitSetting_sSaveOverSaveGame()
{
    f3m_00cd6620::DAT_00f650b4.Setting::Setting();
    atexit(f3m_00cd6620::DestroySetting_sSaveOverSaveGame);
}

// @f3 0x00cd32e0
// name: invented. Start-up code: registers the setting "sDevice".
#include <stdlib.h>

namespace f3m_00cd32e0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64a9c;
void __cdecl DestroySetting_sDevice();
}

void __cdecl InitSetting_sDevice()
{
    f3m_00cd32e0::DAT_00f64a9c.Setting::Setting();
    atexit(f3m_00cd32e0::DestroySetting_sDevice);
}

// @f3 0x00cd11e0
// name: invented. Start-up code: registers the setting "sHowManyWait".
#include <stdlib.h>

namespace f3m_00cd11e0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6467c;
void __cdecl DestroySetting_sHowManyWait();
}

void __cdecl InitSetting_sHowManyWait()
{
    f3m_00cd11e0::DAT_00f6467c.Setting::Setting();
    atexit(f3m_00cd11e0::DestroySetting_sHowManyWait);
}

// @f3 0x00cc83c0
// name: invented. Start-up code: registers the setting "sSneakHidden".
#include <stdlib.h>

namespace f3m_00cc83c0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f634c4;
void __cdecl DestroySetting_sSneakHidden();
}

void __cdecl InitSetting_sSneakHidden()
{
    f3m_00cc83c0::DAT_00f634c4.Setting::Setting();
    atexit(f3m_00cc83c0::DestroySetting_sSneakHidden);
}

// @f3 0x00cc9a40
// name: invented. Start-up code: registers the setting "sSetMarkerQuestion".
#include <stdlib.h>

namespace f3m_00cc9a40 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63794;
void __cdecl DestroySetting_sSetMarkerQuestion();
}

void __cdecl InitSetting_sSetMarkerQuestion()
{
    f3m_00cc9a40::DAT_00f63794.Setting::Setting();
    atexit(f3m_00cc9a40::DestroySetting_sSetMarkerQuestion);
}

// @f3 0x00cce7e0
// name: invented. Start-up code: registers the setting "iHairColor12".
#include <stdlib.h>

namespace f3m_00cce7e0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6413c;
void __cdecl DestroySetting_iHairColor12();
}

void __cdecl InitSetting_iHairColor12()
{
    f3m_00cce7e0::DAT_00f6413c.Setting::Setting();
    atexit(f3m_00cce7e0::DestroySetting_iHairColor12);
}

// @f3 0x00cde250
// name: invented. Start-up code: registers the setting "fExpressionChangePerSec".
#include <stdlib.h>

namespace f3m_00cde250 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6578c;
void __cdecl DestroySetting_fExpressionChangePerSec();
}

void __cdecl InitSetting_fExpressionChangePerSec()
{
    f3m_00cde250::DAT_00f6578c.Setting::Setting();
    atexit(f3m_00cde250::DestroySetting_fExpressionChangePerSec);
}

// @f3 0x00cd0a60
// name: invented. Start-up code: registers the setting "sRSMToneOption24".
#include <stdlib.h>

namespace f3m_00cd0a60 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6458c;
void __cdecl DestroySetting_sRSMToneOption24();
}

void __cdecl InitSetting_sRSMToneOption24()
{
    f3m_00cd0a60::DAT_00f6458c.Setting::Setting();
    atexit(f3m_00cd0a60::DestroySetting_sRSMToneOption24);
}

// @f3 0x00cc8780
// name: invented. Start-up code: registers the setting "iHUDCompassIconBlinkFastestBlinkTime".
#include <stdlib.h>

namespace f3m_00cc8780 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6353c;
void __cdecl DestroySetting_iHUDCompassIconBlinkFastestBlinkTime();
}

void __cdecl InitSetting_iHUDCompassIconBlinkFastestBlinkTime()
{
    f3m_00cc8780::DAT_00f6353c.Setting::Setting();
    atexit(f3m_00cc8780::DestroySetting_iHUDCompassIconBlinkFastestBlinkTime);
}

// @f3 0x00ccb120
// name: invented. Start-up code: registers the setting "sHair".
#include <stdlib.h>

namespace f3m_00ccb120 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63a64;
void __cdecl DestroySetting_sHair();
}

void __cdecl InitSetting_sHair()
{
    f3m_00ccb120::DAT_00f63a64.Setting::Setting();
    atexit(f3m_00ccb120::DestroySetting_sHair);
}

// @f3 0x00cc5f00
// name: invented. Start-up code: registers the setting "sHackingIntro07".
#include <stdlib.h>

namespace f3m_00cc5f00 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6302c;
void __cdecl DestroySetting_sHackingIntro07();
}

void __cdecl InitSetting_sHackingIntro07()
{
    f3m_00cc5f00::DAT_00f6302c.Setting::Setting();
    atexit(f3m_00cc5f00::DestroySetting_sHackingIntro07);
}

// @f3 0x00cde610
// name: invented. Start-up code: registers the setting "fTrackMaxZ".
#include <stdlib.h>

namespace f3m_00cde610 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f65804;
void __cdecl DestroySetting_fTrackMaxZ();
}

void __cdecl InitSetting_fTrackMaxZ()
{
    f3m_00cde610::DAT_00f65804.Setting::Setting();
    atexit(f3m_00cde610::DestroySetting_fTrackMaxZ);
}

// @f3 0x00cca580
// name: invented. Start-up code: registers the setting "fWorldMapMaxZoom".
#include <stdlib.h>

namespace f3m_00cca580 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f638fc;
void __cdecl DestroySetting_fWorldMapMaxZoom();
}

void __cdecl InitSetting_fWorldMapMaxZoom()
{
    f3m_00cca580::DAT_00f638fc.Setting::Setting();
    atexit(f3m_00cca580::DestroySetting_fWorldMapMaxZoom);
}

// @f3 0x00cce180
// name: invented. Start-up code: registers the setting "sHairColor11".
#include <stdlib.h>

namespace f3m_00cce180 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64070;
void __cdecl DestroySetting_sHairColor11();
}

void __cdecl InitSetting_sHairColor11()
{
    f3m_00cce180::DAT_00f64070.Setting::Setting();
    atexit(f3m_00cce180::DestroySetting_sHairColor11);
}

// @f3 0x00cd1d20
// name: invented. Start-up code: registers the setting "sControls".
#include <stdlib.h>

namespace f3m_00cd1d20 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f647e4;
void __cdecl DestroySetting_sControls();
}

void __cdecl InitSetting_sControls()
{
    f3m_00cd1d20::DAT_00f647e4.Setting::Setting();
    atexit(f3m_00cd1d20::DestroySetting_sControls);
}

// @f3 0x00cc3f20
// name: invented. Start-up code: registers the setting "sSexFemale".
#include <stdlib.h>

namespace f3m_00cc3f20 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62c30;
void __cdecl DestroySetting_sSexFemale();
}

void __cdecl InitSetting_sSexFemale()
{
    f3m_00cc3f20::DAT_00f62c30.Setting::Setting();
    atexit(f3m_00cc3f20::DestroySetting_sSexFemale);
}

// @f3 0x00cd7280
// name: invented. Start-up code: registers the setting "sDelete".
#include <stdlib.h>

namespace f3m_00cd7280 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f65240;
void __cdecl DestroySetting_sDelete();
}

void __cdecl InitSetting_sDelete()
{
    f3m_00cd7280::DAT_00f65240.Setting::Setting();
    atexit(f3m_00cd7280::DestroySetting_sDelete);
}

// @f3 0x00cd7dc0
// name: invented. Start-up code: registers the setting "sIngredientFail".
#include <stdlib.h>

namespace f3m_00cd7dc0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f653a8;
void __cdecl DestroySetting_sIngredientFail();
}

void __cdecl InitSetting_sIngredientFail()
{
    f3m_00cd7dc0::DAT_00f653a8.Setting::Setting();
    atexit(f3m_00cd7dc0::DestroySetting_sIngredientFail);
}

// @f3 0x00cc2ba0
// name: invented. Start-up code: registers the setting "fShockBoltSmallWidth".
#include <stdlib.h>

namespace f3m_00cc2ba0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6299c;
void __cdecl DestroySetting_fShockBoltSmallWidth();
}

void __cdecl InitSetting_fShockBoltSmallWidth()
{
    f3m_00cc2ba0::DAT_00f6299c.Setting::Setting();
    atexit(f3m_00cc2ba0::DestroySetting_fShockBoltSmallWidth);
}

// @f3 0x00cd8ea0
// name: invented. Start-up code: registers the setting "sRadiationSick".
#include <stdlib.h>

namespace f3m_00cd8ea0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f655c4;
void __cdecl DestroySetting_sRadiationSick();
}

void __cdecl InitSetting_sRadiationSick()
{
    f3m_00cd8ea0::DAT_00f655c4.Setting::Setting();
    atexit(f3m_00cd8ea0::DestroySetting_sRadiationSick);
}

// @f3 0x00cd0700
// name: invented. Start-up code: registers the setting "sRSMToneOption15".
#include <stdlib.h>

namespace f3m_00cd0700 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64520;
void __cdecl DestroySetting_sRSMToneOption15();
}

void __cdecl InitSetting_sRSMToneOption15()
{
    f3m_00cd0700::DAT_00f64520.Setting::Setting();
    atexit(f3m_00cd0700::DestroySetting_sRSMToneOption15);
}

// @f3 0x00ccffe0
// name: invented. Start-up code: registers the setting "sRSMShapeOption50".
#include <stdlib.h>

namespace f3m_00ccffe0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6443c;
void __cdecl DestroySetting_sRSMShapeOption50();
}

void __cdecl InitSetting_sRSMShapeOption50()
{
    f3m_00ccffe0::DAT_00f6443c.Setting::Setting();
    atexit(f3m_00ccffe0::DestroySetting_sRSMShapeOption50);
}

// @f3 0x00cc4a00
// name: invented. Start-up code: registers the setting "sAddItemtoInventory".
#include <stdlib.h>

namespace f3m_00cc4a00 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62d8c;
void __cdecl DestroySetting_sAddItemtoInventory();
}

void __cdecl InitSetting_sAddItemtoInventory()
{
    f3m_00cc4a00::DAT_00f62d8c.Setting::Setting();
    atexit(f3m_00cc4a00::DestroySetting_sAddItemtoInventory);
}

// @f3 0x00cd79a0
// name: invented. Start-up code: registers the setting "sDurationText".
#include <stdlib.h>

namespace f3m_00cd79a0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f65324;
void __cdecl DestroySetting_sDurationText();
}

void __cdecl InitSetting_sDurationText()
{
    f3m_00cd79a0::DAT_00f65324.Setting::Setting();
    atexit(f3m_00cd79a0::DestroySetting_sDurationText);
}

// @f3 0x00cc8b40
// name: invented. Start-up code: registers the setting "sInventoryCaps".
#include <stdlib.h>

namespace f3m_00cc8b40 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f635b4;
void __cdecl DestroySetting_sInventoryCaps();
}

void __cdecl InitSetting_sInventoryCaps()
{
    f3m_00cc8b40::DAT_00f635b4.Setting::Setting();
    atexit(f3m_00cc8b40::DestroySetting_sInventoryCaps);
}

// @f3 0x00cd1a80
// name: invented. Start-up code: registers the setting "sNew".
#include <stdlib.h>

namespace f3m_00cd1a80 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64790;
void __cdecl DestroySetting_sNew();
}

void __cdecl InitSetting_sNew()
{
    f3m_00cd1a80::DAT_00f64790.Setting::Setting();
    atexit(f3m_00cd1a80::DestroySetting_sNew);
}

// @f3 0x00cd3be0
// name: invented. Start-up code: registers the setting "sStatsSpecial".
#include <stdlib.h>

namespace f3m_00cd3be0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64bbc;
void __cdecl DestroySetting_sStatsSpecial();
}

void __cdecl InitSetting_sStatsSpecial()
{
    f3m_00cd3be0::DAT_00f64bbc.Setting::Setting();
    atexit(f3m_00cd3be0::DestroySetting_sStatsSpecial);
}

// @f3 0x00cd8180
// name: invented. Start-up code: registers the setting "sOpenedContainer".
#include <stdlib.h>

namespace f3m_00cd8180 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f65420;
void __cdecl DestroySetting_sOpenedContainer();
}

void __cdecl InitSetting_sOpenedContainer()
{
    f3m_00cd8180::DAT_00f65420.Setting::Setting();
    atexit(f3m_00cd8180::DestroySetting_sOpenedContainer);
}

// @f3 0x00cc9200
// name: invented. Start-up code: registers the setting "sInventoryUnequip".
#include <stdlib.h>

namespace f3m_00cc9200 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6368c;
void __cdecl DestroySetting_sInventoryUnequip();
}

void __cdecl InitSetting_sInventoryUnequip()
{
    f3m_00cc9200::DAT_00f6368c.Setting::Setting();
    atexit(f3m_00cc9200::DestroySetting_sInventoryUnequip);
}

// @f3 0x00cc4220
// name: invented. Start-up code: registers the setting "sYes".
#include <stdlib.h>

namespace f3m_00cc4220 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62c90;
void __cdecl DestroySetting_sYes();
}

void __cdecl InitSetting_sYes()
{
    f3m_00cc4220::DAT_00f62c90.Setting::Setting();
    atexit(f3m_00cc4220::DestroySetting_sYes);
}

// @f3 0x00cc4700
// name: invented. Start-up code: registers the setting "sChoose".
#include <stdlib.h>

namespace f3m_00cc4700 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62d2c;
void __cdecl DestroySetting_sChoose();
}

void __cdecl InitSetting_sChoose()
{
    f3m_00cc4700::DAT_00f62d2c.Setting::Setting();
    atexit(f3m_00cc4700::DestroySetting_sChoose);
}

// @f3 0x00cc72e0
// name: invented. Start-up code: registers the setting "fHotKeyShowTimer".
#include <stdlib.h>

namespace f3m_00cc72e0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f632a8;
void __cdecl DestroySetting_fHotKeyShowTimer();
}

void __cdecl InitSetting_fHotKeyShowTimer()
{
    f3m_00cc72e0::DAT_00f632a8.Setting::Setting();
    atexit(f3m_00cc72e0::DestroySetting_fHotKeyShowTimer);
}

// @f3 0x00ccbc60
// name: invented. Start-up code: registers the setting "sFaceforehead".
#include <stdlib.h>

namespace f3m_00ccbc60 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63bcc;
void __cdecl DestroySetting_sFaceforehead();
}

void __cdecl InitSetting_sFaceforehead()
{
    f3m_00ccbc60::DAT_00f63bcc.Setting::Setting();
    atexit(f3m_00ccbc60::DestroySetting_sFaceforehead);
}

// @f3 0x00cc2840
// name: invented. Start-up code: registers the setting "fMagicDiseaseTransferMult".
#include <stdlib.h>

namespace f3m_00cc2840 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62930;
void __cdecl DestroySetting_fMagicDiseaseTransferMult();
}

void __cdecl InitSetting_fMagicDiseaseTransferMult()
{
    f3m_00cc2840::DAT_00f62930.Setting::Setting();
    atexit(f3m_00cc2840::DestroySetting_fMagicDiseaseTransferMult);
}

// @f3 0x00cd7820
// name: invented. Start-up code: registers the setting "sSneakAttackCriticalStrikeIcon".
#include <stdlib.h>

namespace f3m_00cd7820 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f652f4;
void __cdecl DestroySetting_sSneakAttackCriticalStrikeIcon();
}

void __cdecl InitSetting_sSneakAttackCriticalStrikeIcon()
{
    f3m_00cd7820::DAT_00f652f4.Setting::Setting();
    atexit(f3m_00cd7820::DestroySetting_sSneakAttackCriticalStrikeIcon);
}

// @f3 0x00cd4960
// name: invented. Start-up code: registers the setting "sVatsSelect".
#include <stdlib.h>

namespace f3m_00cd4960 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64d6c;
void __cdecl DestroySetting_sVatsSelect();
}

void __cdecl InitSetting_sVatsSelect()
{
    f3m_00cd4960::DAT_00f64d6c.Setting::Setting();
    atexit(f3m_00cd4960::DestroySetting_sVatsSelect);
}

// @f3 0x00cd5e20
#include <stdlib.h>

namespace f3m_00cd5e20 {
extern const char DAT_00df7fc8[];
struct InitTarget
{
    int unk00;
    void FUN_0043b7f0(const void* a1, int a2);
};
extern InitTarget DAT_01073308;
void __cdecl FUN_00d90c10();
}

// pdb: `dynamic initializer for 'iConcentricLengthMaxVeryHard'' | MenuGamesettings.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_iConcentricLengthMaxVeryHard()
{
    f3m_00cd5e20::DAT_01073308.FUN_0043b7f0(f3m_00cd5e20::DAT_00df7fc8, 200);
    atexit(f3m_00cd5e20::FUN_00d90c10);
}

// @f3 0x00cca760
// name: invented. Start-up code: registers the setting "fWorldfPlayerCursorMinSize".
#include <stdlib.h>

namespace f3m_00cca760 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63938;
void __cdecl DestroySetting_fWorldfPlayerCursorMinSize();
}

void __cdecl InitSetting_fWorldfPlayerCursorMinSize()
{
    f3m_00cca760::DAT_00f63938.Setting::Setting();
    atexit(f3m_00cca760::DestroySetting_fWorldfPlayerCursorMinSize);
}

// @f3 0x00cd7d60
// name: invented. Start-up code: registers the setting "sMiscConstantEffect".
#include <stdlib.h>

namespace f3m_00cd7d60 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6539c;
void __cdecl DestroySetting_sMiscConstantEffect();
}

void __cdecl InitSetting_sMiscConstantEffect()
{
    f3m_00cd7d60::DAT_00f6539c.Setting::Setting();
    atexit(f3m_00cd7d60::DestroySetting_sMiscConstantEffect);
}

// @f3 0x00cc8840
// name: invented. Start-up code: registers the setting "iHUDCompassIconBlinkLongestPause".
#include <stdlib.h>

namespace f3m_00cc8840 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63554;
void __cdecl DestroySetting_iHUDCompassIconBlinkLongestPause();
}

void __cdecl InitSetting_iHUDCompassIconBlinkLongestPause()
{
    f3m_00cc8840::DAT_00f63554.Setting::Setting();
    atexit(f3m_00cc8840::DestroySetting_iHUDCompassIconBlinkLongestPause);
}

// @f3 0x00cc7340
// name: invented. Start-up code: registers the setting "fHotKeyDownTimer".
#include <stdlib.h>

namespace f3m_00cc7340 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f632b4;
void __cdecl DestroySetting_fHotKeyDownTimer();
}

void __cdecl InitSetting_fHotKeyDownTimer()
{
    f3m_00cc7340::DAT_00f632b4.Setting::Setting();
    atexit(f3m_00cc7340::DestroySetting_fHotKeyDownTimer);
}

// @f3 0x00cd46c0
// name: invented. Start-up code: registers the setting "sCauterize".
#include <stdlib.h>

namespace f3m_00cd46c0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64d18;
void __cdecl DestroySetting_sCauterize();
}

void __cdecl InitSetting_sCauterize()
{
    f3m_00cd46c0::DAT_00f64d18.Setting::Setting();
    atexit(f3m_00cd46c0::DestroySetting_sCauterize);
}

// @f3 0x00cc89c0
// name: invented. Start-up code: registers the setting "sDisableHelp".
#include <stdlib.h>

namespace f3m_00cc89c0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63584;
void __cdecl DestroySetting_sDisableHelp();
}

void __cdecl InitSetting_sDisableHelp()
{
    f3m_00cc89c0::DAT_00f63584.Setting::Setting();
    atexit(f3m_00cc89c0::DestroySetting_sDisableHelp);
}

// @f3 0x00cd6980
// name: invented. Start-up code: registers the setting "sFileNotFound".
#include <stdlib.h>

namespace f3m_00cd6980 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f65120;
void __cdecl DestroySetting_sFileNotFound();
}

void __cdecl InitSetting_sFileNotFound()
{
    f3m_00cd6980::DAT_00f65120.Setting::Setting();
    atexit(f3m_00cd6980::DestroySetting_sFileNotFound);
}

// @f3 0x00cd7b80
// name: invented. Start-up code: registers the setting "sTargetRange".
#include <stdlib.h>

namespace f3m_00cd7b80 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f65360;
void __cdecl DestroySetting_sTargetRange();
}

void __cdecl InitSetting_sTargetRange()
{
    f3m_00cd7b80::DAT_00f65360.Setting::Setting();
    atexit(f3m_00cd7b80::DestroySetting_sTargetRange);
}

// @f3 0x00ccd940
// name: invented. Start-up code: registers the setting "sEyebrowslower".
#include <stdlib.h>

namespace f3m_00ccd940 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63f68;
void __cdecl DestroySetting_sEyebrowslower();
}

void __cdecl InitSetting_sEyebrowslower()
{
    f3m_00ccd940::DAT_00f63f68.Setting::Setting();
    atexit(f3m_00ccd940::DestroySetting_sEyebrowslower);
}

// @f3 0x00cc0030
// name: invented. Start-up code: registers the setting "fSpeechChallengeFailureBase".
#include <stdlib.h>

namespace f3m_00cc0030 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6242c;
void __cdecl DestroySetting_fSpeechChallengeFailureBase();
}

void __cdecl InitSetting_fSpeechChallengeFailureBase()
{
    f3m_00cc0030::DAT_00f6242c.Setting::Setting();
    atexit(f3m_00cc0030::DestroySetting_fSpeechChallengeFailureBase);
}

// @f3 0x00cc7a60
// name: invented. Start-up code: registers the setting "iKarmaChangeThreshold".
#include <stdlib.h>

namespace f3m_00cc7a60 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63398;
void __cdecl DestroySetting_iKarmaChangeThreshold();
}

void __cdecl InitSetting_iKarmaChangeThreshold()
{
    f3m_00cc7a60::DAT_00f63398.Setting::Setting();
    atexit(f3m_00cc7a60::DestroySetting_iKarmaChangeThreshold);
}

// @f3 0x00cd47e0
// name: invented. Start-up code: registers the setting "sVatsAiming".
#include <stdlib.h>

namespace f3m_00cd47e0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64d3c;
void __cdecl DestroySetting_sVatsAiming();
}

void __cdecl InitSetting_sVatsAiming()
{
    f3m_00cd47e0::DAT_00f64d3c.Setting::Setting();
    atexit(f3m_00cd47e0::DestroySetting_sVatsAiming);
}

// @f3 0x00cc04a0
// name: invented. Start-up code: registers the setting "fMagicSpellLevelCostMult".
#include <stdlib.h>

namespace f3m_00cc04a0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f624bc;
void __cdecl DestroySetting_fMagicSpellLevelCostMult();
}

void __cdecl InitSetting_fMagicSpellLevelCostMult()
{
    f3m_00cc04a0::DAT_00f624bc.Setting::Setting();
    atexit(f3m_00cc04a0::DestroySetting_fMagicSpellLevelCostMult);
}

// @f3 0x00ccb540
// name: invented. Start-up code: registers the setting "sShape".
#include <stdlib.h>

namespace f3m_00ccb540 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63ae8;
void __cdecl DestroySetting_sShape();
}

void __cdecl InitSetting_sShape()
{
    f3m_00ccb540::DAT_00f63ae8.Setting::Setting();
    atexit(f3m_00ccb540::DestroySetting_sShape);
}

// @f3 0x00cc2960
// name: invented. Start-up code: registers the setting "fMagicTrackingMultBall".
#include <stdlib.h>

namespace f3m_00cc2960 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62954;
void __cdecl DestroySetting_fMagicTrackingMultBall();
}

void __cdecl InitSetting_fMagicTrackingMultBall()
{
    f3m_00cc2960::DAT_00f62954.Setting::Setting();
    atexit(f3m_00cc2960::DestroySetting_fMagicTrackingMultBall);
}

// @f3 0x00cd5a40
// name: invented. Start-up code: registers the setting "sLockBroken".
#include <stdlib.h>

namespace f3m_00cd5a40 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64f88;
void __cdecl DestroySetting_sLockBroken();
}

void __cdecl InitSetting_sLockBroken()
{
    f3m_00cd5a40::DAT_00f64f88.Setting::Setting();
    atexit(f3m_00cd5a40::DestroySetting_sLockBroken);
}

// @f3 0x00cde490
// name: invented. Start-up code: registers the setting "fBlinkDelayMax".
#include <stdlib.h>

namespace f3m_00cde490 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f657d4;
void __cdecl DestroySetting_fBlinkDelayMax();
}

void __cdecl InitSetting_fBlinkDelayMax()
{
    f3m_00cde490::DAT_00f657d4.Setting::Setting();
    atexit(f3m_00cde490::DestroySetting_fBlinkDelayMax);
}

// @f3 0x00cddc60
// name: invented. Start-up code: registers the setting "sLeftArmDamagedIcon".
#include <stdlib.h>

namespace f3m_00cddc60 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f656fc;
void __cdecl DestroySetting_sLeftArmDamagedIcon();
}

void __cdecl InitSetting_sLeftArmDamagedIcon()
{
    f3m_00cddc60::DAT_00f656fc.Setting::Setting();
    atexit(f3m_00cddc60::DestroySetting_sLeftArmDamagedIcon);
}

// @f3 0x00cc9980
// name: invented. Start-up code: registers the setting "sPlaceMarker".
#include <stdlib.h>

namespace f3m_00cc9980 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6377c;
void __cdecl DestroySetting_sPlaceMarker();
}

void __cdecl InitSetting_sPlaceMarker()
{
    f3m_00cc9980::DAT_00f6377c.Setting::Setting();
    atexit(f3m_00cc9980::DestroySetting_sPlaceMarker);
}

// @f3 0x00cd8d80
// name: invented. Start-up code: registers the setting "sContractedDisease".
extern RegistrySetting DAT_00f655a0;
namespace f3m_00cd8d80 {
void __cdecl DestroySetting_sContractedDisease();

void __cdecl InitSetting_sContractedDisease()
{
    DAT_00f655a0.RegistrySetting::RegistrySetting();
    atexit(DestroySetting_sContractedDisease);
}
}   // namespace f3m_00cd8d80

// @f3 0x00cc5d20
// name: invented. Start-up code: registers the setting "sHackingIntro02".
#include <stdlib.h>

namespace f3m_00cc5d20 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62ff0;
void __cdecl DestroySetting_sHackingIntro02();
}

void __cdecl InitSetting_sHackingIntro02()
{
    f3m_00cc5d20::DAT_00f62ff0.Setting::Setting();
    atexit(f3m_00cc5d20::DestroySetting_sHackingIntro02);
}

// @f3 0x00cc3f80
// name: invented. Start-up code: registers the setting "sSexMalePossessive".
#include <stdlib.h>

namespace f3m_00cc3f80 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62c3c;
void __cdecl DestroySetting_sSexMalePossessive();
}

void __cdecl InitSetting_sSexMalePossessive()
{
    f3m_00cc3f80::DAT_00f62c3c.Setting::Setting();
    atexit(f3m_00cc3f80::DestroySetting_sSexMalePossessive);
}

// @f3 0x00cc18e0
// name: invented. Start-up code: registers the setting "fMagicSunDamageMinWeather".
#include <stdlib.h>

namespace f3m_00cc18e0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62744;
void __cdecl DestroySetting_fMagicSunDamageMinWeather();
}

void __cdecl InitSetting_fMagicSunDamageMinWeather()
{
    f3m_00cc18e0::DAT_00f62744.Setting::Setting();
    atexit(f3m_00cc18e0::DestroySetting_fMagicSunDamageMinWeather);
}

// @f3 0x00cc5120
// name: invented. Start-up code: registers the setting "sObjectInUse".
#include <stdlib.h>

namespace f3m_00cc5120 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62e70;
void __cdecl DestroySetting_sObjectInUse();
}

void __cdecl InitSetting_sObjectInUse()
{
    f3m_00cc5120::DAT_00f62e70.Setting::Setting();
    atexit(f3m_00cc5120::DestroySetting_sObjectInUse);
}

// @f3 0x00cd2800
// name: invented. Start-up code: registers the setting "sLoadingLOD".
#include <stdlib.h>

namespace f3m_00cd2800 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64940;
void __cdecl DestroySetting_sLoadingLOD();
}

void __cdecl InitSetting_sLoadingLOD()
{
    f3m_00cd2800::DAT_00f64940.Setting::Setting();
    atexit(f3m_00cd2800::DestroySetting_sLoadingLOD);
}

// @f3 0x00cd7be0
// name: invented. Start-up code: registers the setting "sTouchRange".
#include <stdlib.h>

namespace f3m_00cd7be0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6536c;
void __cdecl DestroySetting_sTouchRange();
}

void __cdecl InitSetting_sTouchRange()
{
    f3m_00cd7be0::DAT_00f6536c.Setting::Setting();
    atexit(f3m_00cd7be0::DestroySetting_sTouchRange);
}

// @f3 0x00cd4ae0
// name: invented. Start-up code: registers the setting "fVATSLimbSelectCamPanTime".
#include <stdlib.h>

namespace f3m_00cd4ae0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64d9c;
void __cdecl DestroySetting_fVATSLimbSelectCamPanTime();
}

void __cdecl InitSetting_fVATSLimbSelectCamPanTime()
{
    f3m_00cd4ae0::DAT_00f64d9c.Setting::Setting();
    atexit(f3m_00cd4ae0::DestroySetting_fVATSLimbSelectCamPanTime);
}

// @f3 0x00cd7220
// name: invented. Start-up code: registers the setting "sLoadThisGame".
#include <stdlib.h>

namespace f3m_00cd7220 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f65234;
void __cdecl DestroySetting_sLoadThisGame();
}

void __cdecl InitSetting_sLoadThisGame()
{
    f3m_00cd7220::DAT_00f65234.Setting::Setting();
    atexit(f3m_00cd7220::DestroySetting_sLoadThisGame);
}

// @f3 0x00ccf500
// name: invented. Start-up code: registers the setting "sRSMShapeOption10".
#include <stdlib.h>

namespace f3m_00ccf500 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f642e0;
void __cdecl DestroySetting_sRSMShapeOption10();
}

void __cdecl InitSetting_sRSMShapeOption10()
{
    f3m_00ccf500::DAT_00f642e0.Setting::Setting();
    atexit(f3m_00ccf500::DestroySetting_sRSMShapeOption10);
}

// @f3 0x00cc6620
// name: invented. Start-up code: registers the setting "sHackingToleranceReset1".
#include <stdlib.h>

namespace f3m_00cc6620 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63110;
void __cdecl DestroySetting_sHackingToleranceReset1();
}

void __cdecl InitSetting_sHackingToleranceReset1()
{
    f3m_00cc6620::DAT_00f63110.Setting::Setting();
    atexit(f3m_00cc6620::DestroySetting_sHackingToleranceReset1);
}

// @f3 0x00cd8660
// name: invented. Start-up code: registers the setting "sNoFastTravelCombat".
#include <stdlib.h>

namespace f3m_00cd8660 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f654bc;
void __cdecl DestroySetting_sNoFastTravelCombat();
}

void __cdecl InitSetting_sNoFastTravelCombat()
{
    f3m_00cd8660::DAT_00f654bc.Setting::Setting();
    atexit(f3m_00cd8660::DestroySetting_sNoFastTravelCombat);
}

// @f3 0x00cc95c0
// name: invented. Start-up code: registers the setting "sLevelUpSkillCounterPl".
#include <stdlib.h>

namespace f3m_00cc95c0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63704;
void __cdecl DestroySetting_sLevelUpSkillCounterPl();
}

void __cdecl InitSetting_sLevelUpSkillCounterPl()
{
    f3m_00cc95c0::DAT_00f63704.Setting::Setting();
    atexit(f3m_00cc95c0::DestroySetting_sLevelUpSkillCounterPl);
}

// @f3 0x00cd27a0
// name: invented. Start-up code: registers the setting "sObjectFade".
#include <stdlib.h>

namespace f3m_00cd27a0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64934;
void __cdecl DestroySetting_sObjectFade();
}

void __cdecl InitSetting_sObjectFade()
{
    f3m_00cd27a0::DAT_00f64934.Setting::Setting();
    atexit(f3m_00cd27a0::DestroySetting_sObjectFade);
}

// @f3 0x00cd12a0
// name: invented. Start-up code: registers the setting "sHours".
#include <stdlib.h>

namespace f3m_00cd12a0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64694;
void __cdecl DestroySetting_sHours();
}

void __cdecl InitSetting_sHours()
{
    f3m_00cd12a0::DAT_00f64694.Setting::Setting();
    atexit(f3m_00cd12a0::DestroySetting_sHours);
}

// @f3 0x00cc9c20
// name: invented. Start-up code: registers the setting "sMapMarkerNotFound".
#include <stdlib.h>

namespace f3m_00cc9c20 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f637d0;
void __cdecl DestroySetting_sMapMarkerNotFound();
}

void __cdecl InitSetting_sMapMarkerNotFound()
{
    f3m_00cc9c20::DAT_00f637d0.Setting::Setting();
    atexit(f3m_00cc9c20::DestroySetting_sMapMarkerNotFound);
}

// @f3 0x00cd8fc0
// name: invented. Start-up code: registers the setting "sRewardXP".
#include <stdlib.h>

namespace f3m_00cd8fc0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f655e8;
void __cdecl DestroySetting_sRewardXP();
}

void __cdecl InitSetting_sRewardXP()
{
    f3m_00cd8fc0::DAT_00f655e8.Setting::Setting();
    atexit(f3m_00cd8fc0::DestroySetting_sRewardXP);
}

// @f3 0x00cccec0
// name: invented. Start-up code: registers the setting "sNosesellionshallow".
#include <stdlib.h>

namespace f3m_00cccec0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63e18;
void __cdecl DestroySetting_sNosesellionshallow();
}

void __cdecl InitSetting_sNosesellionshallow()
{
    f3m_00cccec0::DAT_00f63e18.Setting::Setting();
    atexit(f3m_00cccec0::DestroySetting_sNosesellionshallow);
}

// @f3 0x00cd69e0
// name: invented. Start-up code: registers the setting "sAutoSaving".
#include <stdlib.h>

namespace f3m_00cd69e0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6512c;
void __cdecl DestroySetting_sAutoSaving();
}

void __cdecl InitSetting_sAutoSaving()
{
    f3m_00cd69e0::DAT_00f6512c.Setting::Setting();
    atexit(f3m_00cd69e0::DestroySetting_sAutoSaving);
}

// @f3 0x00cc5ba0
// name: invented. Start-up code: registers the setting "iComputersDisplayRateNotes".
#include <stdlib.h>

namespace f3m_00cc5ba0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62fc0;
void __cdecl DestroySetting_iComputersDisplayRateNotes();
}

void __cdecl InitSetting_iComputersDisplayRateNotes()
{
    f3m_00cc5ba0::DAT_00f62fc0.Setting::Setting();
    atexit(f3m_00cc5ba0::DestroySetting_iComputersDisplayRateNotes);
}

// @f3 0x00cdfb30
// name: invented. Start-up code: registers the setting "fTreeFarDistanceBase".
#include <stdlib.h>

namespace f3m_00cdfb30 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f65f08;
void __cdecl DestroySetting_fTreeFarDistanceBase();
}

void __cdecl InitSetting_fTreeFarDistanceBase()
{
    f3m_00cdfb30::DAT_00f65f08.Setting::Setting();
    atexit(f3m_00cdfb30::DestroySetting_fTreeFarDistanceBase);
}

// @f3 0x00ccd2e0
// name: invented. Start-up code: registers the setting "sBeardlight".
#include <stdlib.h>

namespace f3m_00ccd2e0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63e9c;
void __cdecl DestroySetting_sBeardlight();
}

void __cdecl InitSetting_sBeardlight()
{
    f3m_00ccd2e0::DAT_00f63e9c.Setting::Setting();
    atexit(f3m_00ccd2e0::DestroySetting_sBeardlight);
}

// @f3 0x00cd1780
// Start-up code: registers the setting "sNoSleepHostileActorsNear".
#include <stdlib.h>

namespace f3m_00cd1780 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64730;
void __cdecl DestroySetting_sNoSleepHostileActorsNear();
}

void __cdecl FUN_00cd1780()
{
    f3m_00cd1780::DAT_00f64730.Setting::Setting();
    atexit(f3m_00cd1780::DestroySetting_sNoSleepHostileActorsNear);
}

// @f3 0x00cc6800
// name: invented. Start-up code: registers the setting "iHackingInputRate".
#include <stdlib.h>

namespace f3m_00cc6800 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6314c;
void __cdecl DestroySetting_iHackingInputRate();
}

void __cdecl InitSetting_iHackingInputRate()
{
    f3m_00cc6800::DAT_00f6314c.Setting::Setting();
    atexit(f3m_00cc6800::DestroySetting_iHackingInputRate);
}

// @f3 0x00ccb780
// name: invented. Start-up code: registers the setting "sCheeks".
#include <stdlib.h>

namespace f3m_00ccb780 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63b30;
void __cdecl DestroySetting_sCheeks();
}

void __cdecl InitSetting_sCheeks()
{
    f3m_00ccb780::DAT_00f63b30.Setting::Setting();
    atexit(f3m_00ccb780::DestroySetting_sCheeks);
}

// @f3 0x00cd09a0
// name: invented. Start-up code: registers the setting "sRSMToneOption22".
#include <stdlib.h>

namespace f3m_00cd09a0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64574;
void __cdecl DestroySetting_sRSMToneOption22();
}

void __cdecl InitSetting_sRSMToneOption22()
{
    f3m_00cd09a0::DAT_00f64574.Setting::Setting();
    atexit(f3m_00cd09a0::DestroySetting_sRSMToneOption22);
}

// @f3 0x00cd45a0
// name: invented. Start-up code: registers the setting "sMorphine".
#include <stdlib.h>

namespace f3m_00cd45a0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64cf4;
void __cdecl DestroySetting_sMorphine();
}

void __cdecl InitSetting_sMorphine()
{
    f3m_00cd45a0::DAT_00f64cf4.Setting::Setting();
    atexit(f3m_00cd45a0::DestroySetting_sMorphine);
}

// @f3 0x00cc07a0
// name: invented. Start-up code: registers the setting "fMagicEnchantmentDrainMult".
#include <stdlib.h>

namespace f3m_00cc07a0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6251c;
void __cdecl DestroySetting_fMagicEnchantmentDrainMult();
}

void __cdecl InitSetting_fMagicEnchantmentDrainMult()
{
    f3m_00cc07a0::DAT_00f6251c.Setting::Setting();
    atexit(f3m_00cc07a0::DestroySetting_fMagicEnchantmentDrainMult);
}

// @f3 0x00ccd520
// name: invented. Start-up code: registers the setting "sEyesocketsdark".
#include <stdlib.h>

namespace f3m_00ccd520 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63ee4;
void __cdecl DestroySetting_sEyesocketsdark();
}

void __cdecl InitSetting_sEyesocketsdark()
{
    f3m_00ccd520::DAT_00f63ee4.Setting::Setting();
    atexit(f3m_00ccd520::DestroySetting_sEyesocketsdark);
}

// @f3 0x00ccdfa0
// name: invented. Start-up code: registers the setting "sHairColor6".
#include <stdlib.h>

namespace f3m_00ccdfa0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64034;
void __cdecl DestroySetting_sHairColor6();
}

void __cdecl InitSetting_sHairColor6()
{
    f3m_00ccdfa0::DAT_00f64034.Setting::Setting();
    atexit(f3m_00ccdfa0::DestroySetting_sHairColor6);
}

// @f3 0x00ccda00
// name: invented. Start-up code: registers the setting "sEyebrowsuppert".
#include <stdlib.h>

namespace f3m_00ccda00 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63f80;
void __cdecl DestroySetting_sEyebrowsuppert();
}

void __cdecl InitSetting_sEyebrowsuppert()
{
    f3m_00ccda00::DAT_00f63f80.Setting::Setting();
    atexit(f3m_00ccda00::DestroySetting_sEyebrowsuppert);
}

// @f3 0x00cd3d60
// name: invented. Start-up code: registers the setting "sStatsCondition".
#include <stdlib.h>

namespace f3m_00cd3d60 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64bec;
void __cdecl DestroySetting_sStatsCondition();
}

void __cdecl InitSetting_sStatsCondition()
{
    f3m_00cd3d60::DAT_00f64bec.Setting::Setting();
    atexit(f3m_00cd3d60::DestroySetting_sStatsCondition);
}

// @f3 0x00cdde40
// name: invented. Start-up code: registers the setting "sChestDamagedByPlayerIcon".
#include <stdlib.h>

namespace f3m_00cdde40 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f65738;
void __cdecl DestroySetting_sChestDamagedByPlayerIcon();
}

void __cdecl InitSetting_sChestDamagedByPlayerIcon()
{
    f3m_00cdde40::DAT_00f65738.Setting::Setting();
    atexit(f3m_00cdde40::DestroySetting_sChestDamagedByPlayerIcon);
}

// @f3 0x00ccafa0
// name: invented. Start-up code: registers the setting "sEntryInstructions2".
#include <stdlib.h>

namespace f3m_00ccafa0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63a34;
void __cdecl DestroySetting_sEntryInstructions2();
}

void __cdecl InitSetting_sEntryInstructions2()
{
    f3m_00ccafa0::DAT_00f63a34.Setting::Setting();
    atexit(f3m_00ccafa0::DestroySetting_sEntryInstructions2);
}

// @f3 0x00cc32c0
// name: invented. Start-up code: registers the setting "fShockBranchSegmentLength".
#include <stdlib.h>

namespace f3m_00cc32c0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62a80;
void __cdecl DestroySetting_fShockBranchSegmentLength();
}

void __cdecl InitSetting_fShockBranchSegmentLength()
{
    f3m_00cc32c0::DAT_00f62a80.Setting::Setting();
    atexit(f3m_00cc32c0::DestroySetting_fShockBranchSegmentLength);
}

// @f3 0x00cc8960
// name: invented. Start-up code: registers the setting "sPrevious".
#include <stdlib.h>

namespace f3m_00cc8960 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63578;
void __cdecl DestroySetting_sPrevious();
}

void __cdecl InitSetting_sPrevious()
{
    f3m_00cc8960::DAT_00f63578.Setting::Setting();
    atexit(f3m_00cc8960::DestroySetting_sPrevious);
}

// @f3 0x00cd8ae0
// name: invented. Start-up code: registers the setting "sRadioSignalLost".
#include <stdlib.h>

namespace f3m_00cd8ae0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6554c;
void __cdecl DestroySetting_sRadioSignalLost();
}

void __cdecl InitSetting_sRadioSignalLost()
{
    f3m_00cd8ae0::DAT_00f6554c.Setting::Setting();
    atexit(f3m_00cd8ae0::DestroySetting_sRadioSignalLost);
}

// @f3 0x00ccc800
// name: invented. Start-up code: registers the setting "sMouthhappy".
#include <stdlib.h>

namespace f3m_00ccc800 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63d40;
void __cdecl DestroySetting_sMouthhappy();
}

void __cdecl InitSetting_sMouthhappy()
{
    f3m_00ccc800::DAT_00f63d40.Setting::Setting();
    atexit(f3m_00ccc800::DestroySetting_sMouthhappy);
}

// @f3 0x00cc03e0
// name: invented. Start-up code: registers the setting "fMagicCasterSkillCostMult".
#include <stdlib.h>

namespace f3m_00cc03e0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f624a4;
void __cdecl DestroySetting_fMagicCasterSkillCostMult();
}

void __cdecl InitSetting_fMagicCasterSkillCostMult()
{
    f3m_00cc03e0::DAT_00f624a4.Setting::Setting();
    atexit(f3m_00cc03e0::DestroySetting_fMagicCasterSkillCostMult);
}

// @f3 0x00ccc620
// name: invented. Start-up code: registers the setting "sJawretracted".
#include <stdlib.h>

namespace f3m_00ccc620 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63d04;
void __cdecl DestroySetting_sJawretracted();
}

void __cdecl InitSetting_sJawretracted()
{
    f3m_00ccc620::DAT_00f63d04.Setting::Setting();
    atexit(f3m_00ccc620::DestroySetting_sJawretracted);
}

// @f3 0x00cc6d40
// name: invented. Start-up code: registers the setting "sTakeAll".
#include <stdlib.h>

namespace f3m_00cc6d40 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f631f4;
void __cdecl DestroySetting_sTakeAll();
}

void __cdecl InitSetting_sTakeAll()
{
    f3m_00cc6d40::DAT_00f631f4.Setting::Setting();
    atexit(f3m_00cc6d40::DestroySetting_sTakeAll);
}

// @f3 0x00cc8cc0
// name: invented. Start-up code: registers the setting "sInventoryDamageResistance".
#include <stdlib.h>

namespace f3m_00cc8cc0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f635e4;
void __cdecl DestroySetting_sInventoryDamageResistance();
}

void __cdecl InitSetting_sInventoryDamageResistance()
{
    f3m_00cc8cc0::DAT_00f635e4.Setting::Setting();
    atexit(f3m_00cc8cc0::DestroySetting_sInventoryDamageResistance);
}

// @f3 0x00cce060
// name: invented. Start-up code: registers the setting "sHairColor8".
#include <stdlib.h>

namespace f3m_00cce060 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6404c;
void __cdecl DestroySetting_sHairColor8();
}

void __cdecl InitSetting_sHairColor8()
{
    f3m_00cce060::DAT_00f6404c.Setting::Setting();
    atexit(f3m_00cce060::DestroySetting_sHairColor8);
}

// @f3 0x00ccf620
// name: invented. Start-up code: registers the setting "sRSMShapeOption13".
#include <stdlib.h>

namespace f3m_00ccf620 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64304;
void __cdecl DestroySetting_sRSMShapeOption13();
}

void __cdecl InitSetting_sRSMShapeOption13()
{
    f3m_00ccf620::DAT_00f64304.Setting::Setting();
    atexit(f3m_00ccf620::DestroySetting_sRSMShapeOption13);
}

// @f3 0x00cde9d0
// name: invented. Start-up code: registers the setting "fEyePitchMinOffsetEmotionHappy".
#include <stdlib.h>

namespace f3m_00cde9d0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6587c;
void __cdecl DestroySetting_fEyePitchMinOffsetEmotionHappy();
}

void __cdecl InitSetting_fEyePitchMinOffsetEmotionHappy()
{
    f3m_00cde9d0::DAT_00f6587c.Setting::Setting();
    atexit(f3m_00cde9d0::DestroySetting_fEyePitchMinOffsetEmotionHappy);
}

// @f3 0x00cd57a0
// name: invented. Start-up code: registers the setting "sNoLockPick".
#include <stdlib.h>

namespace f3m_00cd57a0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64f34;
void __cdecl DestroySetting_sNoLockPick();
}

void __cdecl InitSetting_sNoLockPick()
{
    f3m_00cd57a0::DAT_00f64f34.Setting::Setting();
    atexit(f3m_00cd57a0::DestroySetting_sNoLockPick);
}

// @f3 0x00cc3c20
// name: invented. Start-up code: registers the setting "fActiveEffectConditionUpdateInterval".
#include <stdlib.h>

namespace f3m_00cc3c20 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62bac;
void __cdecl DestroySetting_fActiveEffectConditionUpdateInterval();
}

void __cdecl InitSetting_fActiveEffectConditionUpdateInterval()
{
    f3m_00cc3c20::DAT_00f62bac.Setting::Setting();
    atexit(f3m_00cc3c20::DestroySetting_fActiveEffectConditionUpdateInterval);
}

// @f3 0x00cc9b60
// name: invented. Start-up code: registers the setting "sLeaveMarker".
#include <stdlib.h>

namespace f3m_00cc9b60 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f637b8;
void __cdecl DestroySetting_sLeaveMarker();
}

void __cdecl InitSetting_sLeaveMarker()
{
    f3m_00cc9b60::DAT_00f637b8.Setting::Setting();
    atexit(f3m_00cc9b60::DestroySetting_sLeaveMarker);
}

// @f3 0x00cd2560
// name: invented. Start-up code: registers the setting "sHUDOpacity".
#include <stdlib.h>

namespace f3m_00cd2560 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f648ec;
void __cdecl DestroySetting_sHUDOpacity();
}

void __cdecl InitSetting_sHUDOpacity()
{
    f3m_00cd2560::DAT_00f648ec.Setting::Setting();
    atexit(f3m_00cd2560::DestroySetting_sHUDOpacity);
}

// @f3 0x00cd2fe0
// name: invented. Start-up code: registers the setting "sConfirmDelete".
#include <stdlib.h>

namespace f3m_00cd2fe0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64a3c;
void __cdecl DestroySetting_sConfirmDelete();
}

void __cdecl InitSetting_sConfirmDelete()
{
    f3m_00cd2fe0::DAT_00f64a3c.Setting::Setting();
    atexit(f3m_00cd2fe0::DestroySetting_sConfirmDelete);
}

// @f3 0x00cd26e0
// name: invented. Start-up code: registers the setting "sActorFade".
#include <stdlib.h>

namespace f3m_00cd26e0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6491c;
void __cdecl DestroySetting_sActorFade();
}

void __cdecl InitSetting_sActorFade()
{
    f3m_00cd26e0::DAT_00f6491c.Setting::Setting();
    atexit(f3m_00cd26e0::DestroySetting_sActorFade);
}

// @f3 0x00cd0340
// name: invented. Start-up code: registers the setting "sRSMToneOption05".
#include <stdlib.h>

namespace f3m_00cd0340 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f644a8;
void __cdecl DestroySetting_sRSMToneOption05();
}

void __cdecl InitSetting_sRSMToneOption05()
{
    f3m_00cd0340::DAT_00f644a8.Setting::Setting();
    atexit(f3m_00cd0340::DestroySetting_sRSMToneOption05);
}

// @f3 0x00cd0760
// name: invented. Start-up code: registers the setting "sRSMToneOption16".
#include <stdlib.h>

namespace f3m_00cd0760 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6452c;
void __cdecl DestroySetting_sRSMToneOption16();
}

void __cdecl InitSetting_sRSMToneOption16()
{
    f3m_00cd0760::DAT_00f6452c.Setting::Setting();
    atexit(f3m_00cd0760::DestroySetting_sRSMToneOption16);
}

// @f3 0x00cd14e0
// name: invented. Start-up code: registers the setting "sNoWaitHostilActorsNear".
#include <stdlib.h>

namespace f3m_00cd14e0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f646dc;
void __cdecl DestroySetting_sNoWaitHostilActorsNear();
}

void __cdecl InitSetting_sNoWaitHostilActorsNear()
{
    f3m_00cd14e0::DAT_00f646dc.Setting::Setting();
    atexit(f3m_00cd14e0::DestroySetting_sNoWaitHostilActorsNear);
}

// @f3 0x00cc8900
// name: invented. Start-up code: registers the setting "iHUDCompassIconBlinkThresholdPause".
#include <stdlib.h>

namespace f3m_00cc8900 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6356c;
void __cdecl DestroySetting_iHUDCompassIconBlinkThresholdPause();
}

void __cdecl InitSetting_iHUDCompassIconBlinkThresholdPause()
{
    f3m_00cc8900::DAT_00f6356c.Setting::Setting();
    atexit(f3m_00cc8900::DestroySetting_iHUDCompassIconBlinkThresholdPause);
}

// @f3 0x00ccb000
// name: invented. Start-up code: registers the setting "sMain".
#include <stdlib.h>

namespace f3m_00ccb000 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63a40;
void __cdecl DestroySetting_sMain();
}

void __cdecl InitSetting_sMain()
{
    f3m_00ccb000::DAT_00f63a40.Setting::Setting();
    atexit(f3m_00ccb000::DestroySetting_sMain);
}

// @f3 0x00cdd960
// name: invented. Start-up code: registers the setting "sLeftLegDamagedMessage".
#include <stdlib.h>

namespace f3m_00cdd960 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6569c;
void __cdecl DestroySetting_sLeftLegDamagedMessage();
}

void __cdecl InitSetting_sLeftLegDamagedMessage()
{
    f3m_00cdd960::DAT_00f6569c.Setting::Setting();
    atexit(f3m_00cdd960::DestroySetting_sLeftLegDamagedMessage);
}

// @f3 0x00cd5da0
#include <stdlib.h>

namespace f3m_00cd5da0 {
extern const char DAT_00df7f54[];
struct InitTarget
{
    int unk00;
    void FUN_0043b7f0(const void* a1, int a2);
};
extern InitTarget DAT_0107326c;
void __cdecl FUN_00d90bd0();
}

// pdb: `dynamic initializer for 'iConcentricLengthMaxVeryEasy'' | MenuGamesettings.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_iConcentricLengthMaxVeryEasy()
{
    f3m_00cd5da0::DAT_0107326c.FUN_0043b7f0(f3m_00cd5da0::DAT_00df7f54, 200);
    atexit(f3m_00cd5da0::FUN_00d90bd0);
}

// @f3 0x00cd5d40
#include <stdlib.h>

namespace f3m_00cd5d40 {
extern const char DAT_00df7efc[];
struct InitTarget
{
    int unk00;
    void FUN_0043b7f0(const void* a1, int a2);
};
extern InitTarget DAT_01073278;
void __cdecl FUN_00d90ba0();
}

// pdb: `dynamic initializer for 'iConcentricLengthMinAverage'' | MenuGamesettings.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_iConcentricLengthMinAverage()
{
    f3m_00cd5d40::DAT_01073278.FUN_0043b7f0(f3m_00cd5d40::DAT_00df7efc, 200);
    atexit(f3m_00cd5d40::FUN_00d90ba0);
}

// @f3 0x00cd4540
// name: invented. Start-up code: registers the setting "sMedicineSkill".
#include <stdlib.h>

namespace f3m_00cd4540 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64ce8;
void __cdecl DestroySetting_sMedicineSkill();
}

void __cdecl InitSetting_sMedicineSkill()
{
    f3m_00cd4540::DAT_00f64ce8.Setting::Setting();
    atexit(f3m_00cd4540::DestroySetting_sMedicineSkill);
}

// @f3 0x00cc1100
// name: invented. Start-up code: registers the setting "fMagicCloudSizeScale".
#include <stdlib.h>

namespace f3m_00cc1100 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62648;
void __cdecl DestroySetting_fMagicCloudSizeScale();
}

void __cdecl InitSetting_fMagicCloudSizeScale()
{
    f3m_00cc1100::DAT_00f62648.Setting::Setting();
    atexit(f3m_00cc1100::DestroySetting_fMagicCloudSizeScale);
}

// @f3 0x00cd4060
// name: invented. Start-up code: registers the setting "sStatsAddicted".
#include <stdlib.h>

namespace f3m_00cd4060 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64c4c;
void __cdecl DestroySetting_sStatsAddicted();
}

void __cdecl InitSetting_sStatsAddicted()
{
    f3m_00cd4060::DAT_00f64c4c.Setting::Setting();
    atexit(f3m_00cd4060::DestroySetting_sStatsAddicted);
}

// @f3 0x00cd8900
// name: invented. Start-up code: registers the setting "sNoFastTravelAlarm".
#include <stdlib.h>

namespace f3m_00cd8900 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f65510;
void __cdecl DestroySetting_sNoFastTravelAlarm();
}

void __cdecl InitSetting_sNoFastTravelAlarm()
{
    f3m_00cd8900::DAT_00f65510.Setting::Setting();
    atexit(f3m_00cd8900::DestroySetting_sNoFastTravelAlarm);
}

// @f3 0x00cde850
// name: invented. Start-up code: registers the setting "fTrackFudgeZ".
#include <stdlib.h>

namespace f3m_00cde850 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6584c;
void __cdecl DestroySetting_fTrackFudgeZ();
}

void __cdecl InitSetting_fTrackFudgeZ()
{
    f3m_00cde850::DAT_00f6584c.Setting::Setting();
    atexit(f3m_00cde850::DestroySetting_fTrackFudgeZ);
}

// @f3 0x00cddde0
// name: invented. Start-up code: registers the setting "sHeadDamagedByPlayerIcon".
#include <stdlib.h>

namespace f3m_00cddde0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6572c;
void __cdecl DestroySetting_sHeadDamagedByPlayerIcon();
}

void __cdecl InitSetting_sHeadDamagedByPlayerIcon()
{
    f3m_00cddde0::DAT_00f6572c.Setting::Setting();
    atexit(f3m_00cddde0::DestroySetting_sHeadDamagedByPlayerIcon);
}

// @f3 0x00cc3740
// name: invented. Start-up code: registers the setting "fAbsorbCoreColorR".
#include <stdlib.h>

namespace f3m_00cc3740 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62b10;
void __cdecl DestroySetting_fAbsorbCoreColorR();
}

void __cdecl InitSetting_fAbsorbCoreColorR()
{
    f3m_00cc3740::DAT_00f62b10.Setting::Setting();
    atexit(f3m_00cc3740::DestroySetting_fAbsorbCoreColorR);
}

// @f3 0x00cceba0
// name: invented. Start-up code: registers the setting "sRSMHairStyle".
#include <stdlib.h>

namespace f3m_00cceba0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f641b4;
void __cdecl DestroySetting_sRSMHairStyle();
}

void __cdecl InitSetting_sRSMHairStyle()
{
    f3m_00cceba0::DAT_00f641b4.Setting::Setting();
    atexit(f3m_00cceba0::DestroySetting_sRSMHairStyle);
}

// @f3 0x00cd9260
// name: invented. Start-up code: registers the setting "sPCMenuHintE".
#include <stdlib.h>

namespace f3m_00cd9260 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6563c;
void __cdecl DestroySetting_sPCMenuHintE();
}

void __cdecl InitSetting_sPCMenuHintE()
{
    f3m_00cd9260::DAT_00f6563c.Setting::Setting();
    atexit(f3m_00cd9260::DestroySetting_sPCMenuHintE);
}

// @f3 0x00cc5600
// name: invented. Start-up code: registers the setting "sSkillsTitle".
#include <stdlib.h>

namespace f3m_00cc5600 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62f0c;
void __cdecl DestroySetting_sSkillsTitle();
}

void __cdecl InitSetting_sSkillsTitle()
{
    f3m_00cc5600::DAT_00f62f0c.Setting::Setting();
    atexit(f3m_00cc5600::DestroySetting_sSkillsTitle);
}

// @f3 0x00cc1160
// name: invented. Start-up code: registers the setting "fMagicCloudSlowdownRate".
#include <stdlib.h>

namespace f3m_00cc1160 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62654;
void __cdecl DestroySetting_fMagicCloudSlowdownRate();
}

void __cdecl InitSetting_fMagicCloudSlowdownRate()
{
    f3m_00cc1160::DAT_00f62654.Setting::Setting();
    atexit(f3m_00cc1160::DestroySetting_fMagicCloudSlowdownRate);
}

// @f3 0x00cd0280
// name: invented. Start-up code: registers the setting "sRSMToneOption03".
#include <stdlib.h>

namespace f3m_00cd0280 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64490;
void __cdecl DestroySetting_sRSMToneOption03();
}

void __cdecl InitSetting_sRSMToneOption03()
{
    f3m_00cd0280::DAT_00f64490.Setting::Setting();
    atexit(f3m_00cd0280::DestroySetting_sRSMToneOption03);
}

// @f3 0x00cc0260
// name: invented. Start-up code: registers the setting "fMagicAreaBaseCostMult".
#include <stdlib.h>

namespace f3m_00cc0260 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62474;
void __cdecl DestroySetting_fMagicAreaBaseCostMult();
}

void __cdecl InitSetting_fMagicAreaBaseCostMult()
{
    f3m_00cc0260::DAT_00f62474.Setting::Setting();
    atexit(f3m_00cc0260::DestroySetting_fMagicAreaBaseCostMult);
}

// @f3 0x00cc4f40
// name: invented. Start-up code: registers the setting "sLow".
#include <stdlib.h>

namespace f3m_00cc4f40 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62e34;
void __cdecl DestroySetting_sLow();
}

void __cdecl InitSetting_sLow()
{
    f3m_00cc4f40::DAT_00f62e34.Setting::Setting();
    atexit(f3m_00cc4f40::DestroySetting_sLow);
}

// @f3 0x00cd5cc0
#include <stdlib.h>

namespace f3m_00cd5cc0 {
extern const char DAT_00df7e8c[];
struct InitTarget
{
    int unk00;
    void FUN_0043b7f0(const void* a1, int a2);
};
extern InitTarget DAT_01073350;
void __cdecl FUN_00d90b60();
}

// pdb: `dynamic initializer for 'iSweetSpotLengthMaxHard'' | MenuGamesettings.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_iSweetSpotLengthMaxHard()
{
    f3m_00cd5cc0::DAT_01073350.FUN_0043b7f0(f3m_00cd5cc0::DAT_00df7e8c, 50);
    atexit(f3m_00cd5cc0::FUN_00d90b60);
}

// @f3 0x00cc1640
// name: invented. Start-up code: registers the setting "fWortcraftStrCostDenom".
#include <stdlib.h>

namespace f3m_00cc1640 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f626f0;
void __cdecl DestroySetting_fWortcraftStrCostDenom();
}

void __cdecl InitSetting_fWortcraftStrCostDenom()
{
    f3m_00cc1640::DAT_00f626f0.Setting::Setting();
    atexit(f3m_00cc1640::DestroySetting_fWortcraftStrCostDenom);
}

// @f3 0x00cc6bc0
// name: invented. Start-up code: registers the setting "sQuantity".
#include <stdlib.h>

namespace f3m_00cc6bc0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f631c4;
void __cdecl DestroySetting_sQuantity();
}

void __cdecl InitSetting_sQuantity()
{
    f3m_00cc6bc0::DAT_00f631c4.Setting::Setting();
    atexit(f3m_00cc6bc0::DestroySetting_sQuantity);
}

// @f3 0x00cc7820
// name: invented. Start-up code: registers the setting "sActionPointsShort".
#include <stdlib.h>

namespace f3m_00cc7820 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63350;
void __cdecl DestroySetting_sActionPointsShort();
}

void __cdecl InitSetting_sActionPointsShort()
{
    f3m_00cc7820::DAT_00f63350.Setting::Setting();
    atexit(f3m_00cc7820::DestroySetting_sActionPointsShort);
}

// @f3 0x00ccdf40
// name: invented. Start-up code: registers the setting "sHairColor5".
#include <stdlib.h>

namespace f3m_00ccdf40 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64028;
void __cdecl DestroySetting_sHairColor5();
}

void __cdecl InitSetting_sHairColor5()
{
    f3m_00ccdf40::DAT_00f64028.Setting::Setting();
    atexit(f3m_00ccdf40::DestroySetting_sHairColor5);
}

// @f3 0x00cc4e80
// name: invented. Start-up code: registers the setting "sMissingImage".
#include <stdlib.h>

namespace f3m_00cc4e80 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62e1c;
void __cdecl DestroySetting_sMissingImage();
}

void __cdecl InitSetting_sMissingImage()
{
    f3m_00cc4e80::DAT_00f62e1c.Setting::Setting();
    atexit(f3m_00cc4e80::DestroySetting_sMissingImage);
}

// @f3 0x00cdfcb0
// name: invented. Start-up code: registers the setting "fLeafRustleTimeScale".
#include <stdlib.h>

namespace f3m_00cdfcb0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f65f38;
void __cdecl DestroySetting_fLeafRustleTimeScale();
}

void __cdecl InitSetting_fLeafRustleTimeScale()
{
    f3m_00cdfcb0::DAT_00f65f38.Setting::Setting();
    atexit(f3m_00cdfcb0::DestroySetting_fLeafRustleTimeScale);
}

// @f3 0x00ccf2c0
// name: invented. Start-up code: registers the setting "sRSMShapeOption04".
#include <stdlib.h>

namespace f3m_00ccf2c0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64298;
void __cdecl DestroySetting_sRSMShapeOption04();
}

void __cdecl InitSetting_sRSMShapeOption04()
{
    f3m_00ccf2c0::DAT_00f64298.Setting::Setting();
    atexit(f3m_00ccf2c0::DestroySetting_sRSMShapeOption04);
}

// @f3 0x00cc74c0
// name: invented. Start-up code: registers the setting "iQuestReminderTimer".
#include <stdlib.h>

namespace f3m_00cc74c0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f632e4;
void __cdecl DestroySetting_iQuestReminderTimer();
}

void __cdecl InitSetting_iQuestReminderTimer()
{
    f3m_00cc74c0::DAT_00f632e4.Setting::Setting();
    atexit(f3m_00cc74c0::DestroySetting_iQuestReminderTimer);
}

// @f3 0x00cc1820
// name: invented. Start-up code: registers the setting "fMagicSunDamageWaterScale".
#include <stdlib.h>

namespace f3m_00cc1820 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6272c;
void __cdecl DestroySetting_fMagicSunDamageWaterScale();
}

void __cdecl InitSetting_fMagicSunDamageWaterScale()
{
    f3m_00cc1820::DAT_00f6272c.Setting::Setting();
    atexit(f3m_00cc1820::DestroySetting_fMagicSunDamageWaterScale);
}

// @f3 0x00cd80c0
// name: invented. Start-up code: registers the setting "sNoSitOnOwnedFurniture".
#include <stdlib.h>

namespace f3m_00cd80c0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f65408;
void __cdecl DestroySetting_sNoSitOnOwnedFurniture();
}

void __cdecl InitSetting_sNoSitOnOwnedFurniture()
{
    f3m_00cd80c0::DAT_00f65408.Setting::Setting();
    atexit(f3m_00cd80c0::DestroySetting_sNoSitOnOwnedFurniture);
}

// @f3 0x00ccc380
// name: invented. Start-up code: registers the setting "sEyesdown".
#include <stdlib.h>

namespace f3m_00ccc380 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63cb0;
void __cdecl DestroySetting_sEyesdown();
}

void __cdecl InitSetting_sEyesdown()
{
    f3m_00ccc380::DAT_00f63cb0.Setting::Setting();
    atexit(f3m_00ccc380::DestroySetting_sEyesdown);
}

// @f3 0x00cc0440
// name: invented. Start-up code: registers the setting "fMagicSpellLevelCostBase".
#include <stdlib.h>

namespace f3m_00cc0440 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f624b0;
void __cdecl DestroySetting_fMagicSpellLevelCostBase();
}

void __cdecl InitSetting_fMagicSpellLevelCostBase()
{
    f3m_00cc0440::DAT_00f624b0.Setting::Setting();
    atexit(f3m_00cc0440::DestroySetting_fMagicSpellLevelCostBase);
}

// @f3 0x00cd9320
// name: invented. Start-up code: registers the setting "sPCMenuHintX".
#include <stdlib.h>

namespace f3m_00cd9320 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f65654;
void __cdecl DestroySetting_sPCMenuHintX();
}

void __cdecl InitSetting_sPCMenuHintX()
{
    f3m_00cd9320::DAT_00f65654.Setting::Setting();
    atexit(f3m_00cd9320::DestroySetting_sPCMenuHintX);
}

// @f3 0x00cd3ee0
// name: invented. Start-up code: registers the setting "sStatsCNDAbbrev".
#include <stdlib.h>

namespace f3m_00cd3ee0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64c1c;
void __cdecl DestroySetting_sStatsCNDAbbrev();
}

void __cdecl InitSetting_sStatsCNDAbbrev()
{
    f3m_00cd3ee0::DAT_00f64c1c.Setting::Setting();
    atexit(f3m_00cd3ee0::DestroySetting_sStatsCNDAbbrev);
}

// @f3 0x00cc9320
// name: invented. Start-up code: registers the setting "sInventoryDrop".
#include <stdlib.h>

namespace f3m_00cc9320 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f636b0;
void __cdecl DestroySetting_sInventoryDrop();
}

void __cdecl InitSetting_sInventoryDrop()
{
    f3m_00cc9320::DAT_00f636b0.Setting::Setting();
    atexit(f3m_00cc9320::DestroySetting_sInventoryDrop);
}

// @f3 0x00cc47c0
// name: invented. Start-up code: registers the setting "sNone".
#include <stdlib.h>

namespace f3m_00cc47c0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62d44;
void __cdecl DestroySetting_sNone();
}

void __cdecl InitSetting_sNone()
{
    f3m_00cc47c0::DAT_00f62d44.Setting::Setting();
    atexit(f3m_00cc47c0::DestroySetting_sNone);
}

// @f3 0x00cd2b00
// name: invented. Start-up code: registers the setting "sMasterVolume".
#include <stdlib.h>

namespace f3m_00cd2b00 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f649a0;
void __cdecl DestroySetting_sMasterVolume();
}

void __cdecl InitSetting_sMasterVolume()
{
    f3m_00cd2b00::DAT_00f649a0.Setting::Setting();
    atexit(f3m_00cd2b00::DestroySetting_sMasterVolume);
}

// @f3 0x00cd2260
// name: invented. Start-up code: registers the setting "sCrosshair".
#include <stdlib.h>

namespace f3m_00cd2260 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6488c;
void __cdecl DestroySetting_sCrosshair();
}

void __cdecl InitSetting_sCrosshair()
{
    f3m_00cd2260::DAT_00f6488c.Setting::Setting();
    atexit(f3m_00cd2260::DestroySetting_sCrosshair);
}

// @f3 0x00cc0ce0
// name: invented. Start-up code: registers the setting "fMagicExplosionAgilityMult".
#include <stdlib.h>

namespace f3m_00cc0ce0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f625c4;
void __cdecl DestroySetting_fMagicExplosionAgilityMult();
}

void __cdecl InitSetting_fMagicExplosionAgilityMult()
{
    f3m_00cc0ce0::DAT_00f625c4.Setting::Setting();
    atexit(f3m_00cc0ce0::DestroySetting_fMagicExplosionAgilityMult);
}

// @f3 0x00cd1900
// name: invented. Start-up code: registers the setting "sPMTime".
#include <stdlib.h>

namespace f3m_00cd1900 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64760;
void __cdecl DestroySetting_sPMTime();
}

void __cdecl InitSetting_sPMTime()
{
    f3m_00cd1900::DAT_00f64760.Setting::Setting();
    atexit(f3m_00cd1900::DestroySetting_sPMTime);
}

// @f3 0x00cd5680
// name: invented. Start-up code: registers the setting "sImpossibleLock".
#include <stdlib.h>

namespace f3m_00cd5680 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64f10;
void __cdecl DestroySetting_sImpossibleLock();
}

void __cdecl InitSetting_sImpossibleLock()
{
    f3m_00cd5680::DAT_00f64f10.Setting::Setting();
    atexit(f3m_00cd5680::DestroySetting_sImpossibleLock);
}

// @f3 0x00cd0820
// name: invented. Start-up code: registers the setting "sRSMToneOption18".
#include <stdlib.h>

namespace f3m_00cd0820 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64544;
void __cdecl DestroySetting_sRSMToneOption18();
}

void __cdecl InitSetting_sRSMToneOption18()
{
    f3m_00cd0820::DAT_00f64544.Setting::Setting();
    atexit(f3m_00cd0820::DestroySetting_sRSMToneOption18);
}

// @f3 0x00ccadc0
// name: invented. Start-up code: registers the setting "sNPCModelMale".
#include <stdlib.h>

namespace f3m_00ccadc0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f639f8;
void __cdecl DestroySetting_sNPCModelMale();
}

void __cdecl InitSetting_sNPCModelMale()
{
    f3m_00ccadc0::DAT_00f639f8.Setting::Setting();
    atexit(f3m_00ccadc0::DestroySetting_sNPCModelMale);
}

// @f3 0x00cc5780
// name: invented. Start-up code: registers the setting "fLoadingWheelScale".
#include <stdlib.h>

namespace f3m_00cc5780 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62f3c;
void __cdecl DestroySetting_fLoadingWheelScale();
}

void __cdecl InitSetting_fLoadingWheelScale()
{
    f3m_00cc5780::DAT_00f62f3c.Setting::Setting();
    atexit(f3m_00cc5780::DestroySetting_fLoadingWheelScale);
}

// @f3 0x00cd0580
// name: invented. Start-up code: registers the setting "sRSMToneOption11".
#include <stdlib.h>

namespace f3m_00cd0580 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f644f0;
void __cdecl DestroySetting_sRSMToneOption11();
}

void __cdecl InitSetting_sRSMToneOption11()
{
    f3m_00cd0580::DAT_00f644f0.Setting::Setting();
    atexit(f3m_00cd0580::DestroySetting_sRSMToneOption11);
}

// @f3 0x00cc8ae0
// name: invented. Start-up code: registers the setting "sInventoryArmorClass".
#include <stdlib.h>

namespace f3m_00cc8ae0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f635a8;
void __cdecl DestroySetting_sInventoryArmorClass();
}

void __cdecl InitSetting_sInventoryArmorClass()
{
    f3m_00cc8ae0::DAT_00f635a8.Setting::Setting();
    atexit(f3m_00cc8ae0::DestroySetting_sInventoryArmorClass);
}

// @f3 0x00ccd040
// name: invented. Start-up code: registers the setting "sNosetilt".
#include <stdlib.h>

namespace f3m_00ccd040 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63e48;
void __cdecl DestroySetting_sNosetilt();
}

void __cdecl InitSetting_sNosetilt()
{
    f3m_00ccd040::DAT_00f63e48.Setting::Setting();
    atexit(f3m_00ccd040::DestroySetting_sNosetilt);
}

// @f3 0x00cc9ec0
// name: invented. Start-up code: registers the setting "sLocalMapTabText".
#include <stdlib.h>

namespace f3m_00cc9ec0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63824;
void __cdecl DestroySetting_sLocalMapTabText();
}

void __cdecl InitSetting_sLocalMapTabText()
{
    f3m_00cc9ec0::DAT_00f63824.Setting::Setting();
    atexit(f3m_00cc9ec0::DestroySetting_sLocalMapTabText);
}

// @f3 0x00cd13c0
// name: invented. Start-up code: registers the setting "sNoWaitInCombat".
#include <stdlib.h>

namespace f3m_00cd13c0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f646b8;
void __cdecl DestroySetting_sNoWaitInCombat();
}

void __cdecl InitSetting_sNoWaitInCombat()
{
    f3m_00cd13c0::DAT_00f646b8.Setting::Setting();
    atexit(f3m_00cd13c0::DestroySetting_sNoWaitInCombat);
}

// @f3 0x00cc4160
// name: invented. Start-up code: registers the setting "sSpace".
#include <stdlib.h>

namespace f3m_00cc4160 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62c78;
void __cdecl DestroySetting_sSpace();
}

void __cdecl InitSetting_sSpace()
{
    f3m_00cc4160::DAT_00f62c78.Setting::Setting();
    atexit(f3m_00cc4160::DestroySetting_sSpace);
}

// @f3 0x00cd6e00
// name: invented. Start-up code: registers the setting "sNoRestart".
#include <stdlib.h>

namespace f3m_00cd6e00 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f651b0;
void __cdecl DestroySetting_sNoRestart();
}

void __cdecl InitSetting_sNoRestart()
{
    f3m_00cd6e00::DAT_00f651b0.Setting::Setting();
    atexit(f3m_00cd6e00::DestroySetting_sNoRestart);
}

// @f3 0x00cca340
// name: invented. Start-up code: registers the setting "sShowAllNotes".
#include <stdlib.h>

namespace f3m_00cca340 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f638b4;
void __cdecl DestroySetting_sShowAllNotes();
}

void __cdecl InitSetting_sShowAllNotes()
{
    f3m_00cca340::DAT_00f638b4.Setting::Setting();
    atexit(f3m_00cca340::DestroySetting_sShowAllNotes);
}

// @f3 0x00cd17e0
// name: invented. Start-up code: registers the setting "sNoSleepInRadiation".
#include <stdlib.h>

namespace f3m_00cd17e0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6473c;
void __cdecl DestroySetting_sNoSleepInRadiation();
}

void __cdecl InitSetting_sNoSleepInRadiation()
{
    f3m_00cd17e0::DAT_00f6473c.Setting::Setting();
    atexit(f3m_00cd17e0::DestroySetting_sNoSleepInRadiation);
}

// @f3 0x00cc01a0
// name: invented. Start-up code: registers the setting "fMagicFatigueDrainBase".
#include <stdlib.h>

namespace f3m_00cc01a0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6245c;
void __cdecl DestroySetting_fMagicFatigueDrainBase();
}

void __cdecl InitSetting_fMagicFatigueDrainBase()
{
    f3m_00cc01a0::DAT_00f6245c.Setting::Setting();
    atexit(f3m_00cc01a0::DestroySetting_fMagicFatigueDrainBase);
}

// @f3 0x00ccf8c0
// name: invented. Start-up code: registers the setting "sRSMShapeOption21".
#include <stdlib.h>

namespace f3m_00ccf8c0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64358;
void __cdecl DestroySetting_sRSMShapeOption21();
}

void __cdecl InitSetting_sRSMShapeOption21()
{
    f3m_00ccf8c0::DAT_00f64358.Setting::Setting();
    atexit(f3m_00ccf8c0::DestroySetting_sRSMShapeOption21);
}

// @f3 0x00ccef00
// name: invented. Start-up code: registers the setting "sRSMGeneral".
#include <stdlib.h>

namespace f3m_00ccef00 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64220;
void __cdecl DestroySetting_sRSMGeneral();
}

void __cdecl InitSetting_sRSMGeneral()
{
    f3m_00ccef00::DAT_00f64220.Setting::Setting();
    atexit(f3m_00ccef00::DestroySetting_sRSMGeneral);
}

// @f3 0x00cc7e20
// name: invented. Start-up code: registers the setting "fEffectTimerBeginsCountdown".
#include <stdlib.h>

namespace f3m_00cc7e20 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63410;
void __cdecl DestroySetting_fEffectTimerBeginsCountdown();
}

void __cdecl InitSetting_fEffectTimerBeginsCountdown()
{
    f3m_00cc7e20::DAT_00f63410.Setting::Setting();
    atexit(f3m_00cc7e20::DestroySetting_fEffectTimerBeginsCountdown);
}

// @f3 0x00cd6f20
// name: invented. Start-up code: registers the setting "sRestartBecauseContentRemoved".
#include <stdlib.h>

namespace f3m_00cd6f20 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f651d4;
void __cdecl DestroySetting_sRestartBecauseContentRemoved();
}

void __cdecl InitSetting_sRestartBecauseContentRemoved()
{
    f3m_00cd6f20::DAT_00f651d4.Setting::Setting();
    atexit(f3m_00cd6f20::DestroySetting_sRestartBecauseContentRemoved);
}

// @f3 0x00ccb720
// name: invented. Start-up code: registers the setting "sBrow".
#include <stdlib.h>

namespace f3m_00ccb720 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63b24;
void __cdecl DestroySetting_sBrow();
}

void __cdecl InitSetting_sBrow()
{
    f3m_00ccb720::DAT_00f63b24.Setting::Setting();
    atexit(f3m_00ccb720::DestroySetting_sBrow);
}

// @f3 0x00cd8000
// name: invented. Start-up code: registers the setting "sNoPickPocketAgain".
#include <stdlib.h>

namespace f3m_00cd8000 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f653f0;
void __cdecl DestroySetting_sNoPickPocketAgain();
}

void __cdecl InitSetting_sNoPickPocketAgain()
{
    f3m_00cd8000::DAT_00f653f0.Setting::Setting();
    atexit(f3m_00cd8000::DestroySetting_sNoPickPocketAgain);
}

// @f3 0x00ccf020
// name: invented. Start-up code: registers the setting "sRSMMisc".
#include <stdlib.h>

namespace f3m_00ccf020 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64244;
void __cdecl DestroySetting_sRSMMisc();
}

void __cdecl InitSetting_sRSMMisc()
{
    f3m_00ccf020::DAT_00f64244.Setting::Setting();
    atexit(f3m_00ccf020::DestroySetting_sRSMMisc);
}

// @f3 0x00cce9c0
// name: invented. Start-up code: registers the setting "sRSMSex".
#include <stdlib.h>

namespace f3m_00cce9c0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64178;
void __cdecl DestroySetting_sRSMSex();
}

void __cdecl InitSetting_sRSMSex()
{
    f3m_00cce9c0::DAT_00f64178.Setting::Setting();
    atexit(f3m_00cce9c0::DestroySetting_sRSMSex);
}

// @f3 0x00ccf3e0
// name: invented. Start-up code: registers the setting "sRSMShapeOption07".
#include <stdlib.h>

namespace f3m_00ccf3e0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f642bc;
void __cdecl DestroySetting_sRSMShapeOption07();
}

void __cdecl InitSetting_sRSMShapeOption07()
{
    f3m_00ccf3e0::DAT_00f642bc.Setting::Setting();
    atexit(f3m_00ccf3e0::DestroySetting_sRSMShapeOption07);
}

// @f3 0x00cc52a0
// name: invented. Start-up code: registers the setting "sTransact".
#include <stdlib.h>

namespace f3m_00cc52a0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62ea0;
void __cdecl DestroySetting_sTransact();
}

void __cdecl InitSetting_sTransact()
{
    f3m_00cc52a0::DAT_00f62ea0.Setting::Setting();
    atexit(f3m_00cc52a0::DestroySetting_sTransact);
}

// @f3 0x00cd0ca0
// name: invented. Start-up code: registers the setting "sRepairServicesTitle".
#include <stdlib.h>

namespace f3m_00cd0ca0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f645d4;
void __cdecl DestroySetting_sRepairServicesTitle();
}

void __cdecl InitSetting_sRepairServicesTitle()
{
    f3m_00cd0ca0::DAT_00f645d4.Setting::Setting();
    atexit(f3m_00cd0ca0::DestroySetting_sRepairServicesTitle);
}

// @f3 0x00cd5b60
// name: invented. Start-up code: registers the setting "fPickBreakSecs".
#include <stdlib.h>

namespace f3m_00cd5b60 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64fac;
void __cdecl DestroySetting_fPickBreakSecs();
}

void __cdecl InitSetting_fPickBreakSecs()
{
    f3m_00cd5b60::DAT_00f64fac.Setting::Setting();
    atexit(f3m_00cd5b60::DestroySetting_fPickBreakSecs);
}

// @f3 0x00cc6260
// name: invented. Start-up code: registers the setting "sHackingHeader3".
#include <stdlib.h>

namespace f3m_00cc6260 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63098;
void __cdecl DestroySetting_sHackingHeader3();
}

void __cdecl InitSetting_sHackingHeader3()
{
    f3m_00cc6260::DAT_00f63098.Setting::Setting();
    atexit(f3m_00cc6260::DestroySetting_sHackingHeader3);
}

// @f3 0x00cc0c80
// name: invented. Start-up code: registers the setting "fMagicExplosionPowerMult".
#include <stdlib.h>

namespace f3m_00cc0c80 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f625b8;
void __cdecl DestroySetting_fMagicExplosionPowerMult();
}

void __cdecl InitSetting_fMagicExplosionPowerMult()
{
    f3m_00cc0c80::DAT_00f625b8.Setting::Setting();
    atexit(f3m_00cc0c80::DestroySetting_fMagicExplosionPowerMult);
}

// @f3 0x00cc6740
// name: invented. Start-up code: registers the setting "sHackingAccessing2".
#include <stdlib.h>

namespace f3m_00cc6740 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63134;
void __cdecl DestroySetting_sHackingAccessing2();
}

void __cdecl InitSetting_sHackingAccessing2()
{
    f3m_00cc6740::DAT_00f63134.Setting::Setting();
    atexit(f3m_00cc6740::DestroySetting_sHackingAccessing2);
}

// @f3 0x00cc4b20
// name: invented. Start-up code: registers the setting "sEquipItemOnPlayer".
#include <stdlib.h>

namespace f3m_00cc4b20 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62db0;
void __cdecl DestroySetting_sEquipItemOnPlayer();
}

void __cdecl InitSetting_sEquipItemOnPlayer()
{
    f3m_00cc4b20::DAT_00f62db0.Setting::Setting();
    atexit(f3m_00cc4b20::DestroySetting_sEquipItemOnPlayer);
}

// @f3 0x00cca2e0
// name: invented. Start-up code: registers the setting "sShowActiveNotes".
#include <stdlib.h>

namespace f3m_00cca2e0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f638a8;
void __cdecl DestroySetting_sShowActiveNotes();
}

void __cdecl InitSetting_sShowActiveNotes()
{
    f3m_00cca2e0::DAT_00f638a8.Setting::Setting();
    atexit(f3m_00cca2e0::DestroySetting_sShowActiveNotes);
}

// @f3 0x00cc3b60
// name: invented. Start-up code: registers the setting "iMagnitudeLevelAffectsAll".
#include <stdlib.h>

namespace f3m_00cc3b60 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62b94;
void __cdecl DestroySetting_iMagnitudeLevelAffectsAll();
}

void __cdecl InitSetting_iMagnitudeLevelAffectsAll()
{
    f3m_00cc3b60::DAT_00f62b94.Setting::Setting();
    atexit(f3m_00cc3b60::DestroySetting_iMagnitudeLevelAffectsAll);
}

// @f3 0x00cc6440
// name: invented. Start-up code: registers the setting "sHackingLockout1".
#include <stdlib.h>

namespace f3m_00cc6440 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f630d4;
void __cdecl DestroySetting_sHackingLockout1();
}

void __cdecl InitSetting_sHackingLockout1()
{
    f3m_00cc6440::DAT_00f630d4.Setting::Setting();
    atexit(f3m_00cc6440::DestroySetting_sHackingLockout1);
}

// @f3 0x00cdfe30
// name: invented. Start-up code: registers the setting "fLeafRustleAmountSwayInfluence".
#include <stdlib.h>

namespace f3m_00cdfe30 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f65f68;
void __cdecl DestroySetting_fLeafRustleAmountSwayInfluence();
}

void __cdecl InitSetting_fLeafRustleAmountSwayInfluence()
{
    f3m_00cdfe30::DAT_00f65f68.Setting::Setting();
    atexit(f3m_00cdfe30::DestroySetting_fLeafRustleAmountSwayInfluence);
}

// @f3 0x00cc4d60
// name: invented. Start-up code: registers the setting "sQuestFailed".
#include <stdlib.h>

namespace f3m_00cc4d60 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62df8;
void __cdecl DestroySetting_sQuestFailed();
}

void __cdecl InitSetting_sQuestFailed()
{
    f3m_00cc4d60::DAT_00f62df8.Setting::Setting();
    atexit(f3m_00cc4d60::DestroySetting_sQuestFailed);
}

// @f3 0x00cc57e0
// name: invented. Start-up code: registers the setting "sCurrentObjective".
#include <stdlib.h>

namespace f3m_00cc57e0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62f48;
void __cdecl DestroySetting_sCurrentObjective();
}

void __cdecl InitSetting_sCurrentObjective()
{
    f3m_00cc57e0::DAT_00f62f48.Setting::Setting();
    atexit(f3m_00cc57e0::DestroySetting_sCurrentObjective);
}

// @f3 0x00cca940
// name: invented. Start-up code: registers the setting "fLocalMapMarkerMaxSize".
#include <stdlib.h>

namespace f3m_00cca940 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63974;
void __cdecl DestroySetting_fLocalMapMarkerMaxSize();
}

void __cdecl InitSetting_fLocalMapMarkerMaxSize()
{
    f3m_00cca940::DAT_00f63974.Setting::Setting();
    atexit(f3m_00cca940::DestroySetting_fLocalMapMarkerMaxSize);
}

// @f3 0x00cd5440
// name: invented. Start-up code: registers the setting "sCanNotTrainAnymore".
#include <stdlib.h>

namespace f3m_00cd5440 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64ec8;
void __cdecl DestroySetting_sCanNotTrainAnymore();
}

void __cdecl InitSetting_sCanNotTrainAnymore()
{
    f3m_00cd5440::DAT_00f64ec8.Setting::Setting();
    atexit(f3m_00cd5440::DestroySetting_sCanNotTrainAnymore);
}

// @f3 0x00cd2d40
// name: invented. Start-up code: registers the setting "sMainMenu".
#include <stdlib.h>

namespace f3m_00cd2d40 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f649e8;
void __cdecl DestroySetting_sMainMenu();
}

void __cdecl InitSetting_sMainMenu()
{
    f3m_00cd2d40::DAT_00f649e8.Setting::Setting();
    atexit(f3m_00cd2d40::DestroySetting_sMainMenu);
}

// @f3 0x00cc0560
// name: invented. Start-up code: registers the setting "fMagicSpellLevelJourneymanMin".
#include <stdlib.h>

namespace f3m_00cc0560 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f624d4;
void __cdecl DestroySetting_fMagicSpellLevelJourneymanMin();
}

void __cdecl InitSetting_fMagicSpellLevelJourneymanMin()
{
    f3m_00cc0560::DAT_00f624d4.Setting::Setting();
    atexit(f3m_00cc0560::DestroySetting_fMagicSpellLevelJourneymanMin);
}

// @f3 0x00cc5ae0
// name: invented. Start-up code: registers the setting "sComputersAddedNote".
#include <stdlib.h>

namespace f3m_00cc5ae0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62fa8;
void __cdecl DestroySetting_sComputersAddedNote();
}

void __cdecl InitSetting_sComputersAddedNote()
{
    f3m_00cc5ae0::DAT_00f62fa8.Setting::Setting();
    atexit(f3m_00cc5ae0::DestroySetting_sComputersAddedNote);
}

// @f3 0x00cc24e0
// name: invented. Start-up code: registers the setting "iMagicMaxPotionsNovice".
#include <stdlib.h>

namespace f3m_00cc24e0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f628c4;
void __cdecl DestroySetting_iMagicMaxPotionsNovice();
}

void __cdecl InitSetting_iMagicMaxPotionsNovice()
{
    f3m_00cc24e0::DAT_00f628c4.Setting::Setting();
    atexit(f3m_00cc24e0::DestroySetting_iMagicMaxPotionsNovice);
}

// @f3 0x00cce5a0
// name: invented. Start-up code: registers the setting "iHairColor06".
#include <stdlib.h>

namespace f3m_00cce5a0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f640f4;
void __cdecl DestroySetting_iHairColor06();
}

void __cdecl InitSetting_iHairColor06()
{
    f3m_00cce5a0::DAT_00f640f4.Setting::Setting();
    atexit(f3m_00cce5a0::DestroySetting_iHairColor06);
}

// @f3 0x00ccf680
// name: invented. Start-up code: registers the setting "sRSMShapeOption14".
#include <stdlib.h>

namespace f3m_00ccf680 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64310;
void __cdecl DestroySetting_sRSMShapeOption14();
}

void __cdecl InitSetting_sRSMShapeOption14()
{
    f3m_00ccf680::DAT_00f64310.Setting::Setting();
    atexit(f3m_00ccf680::DestroySetting_sRSMShapeOption14);
}

// @f3 0x00cd72e0
// name: invented. Start-up code: registers the setting "sPoisonNoWeaponMessage".
#include <stdlib.h>

namespace f3m_00cd72e0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6524c;
void __cdecl DestroySetting_sPoisonNoWeaponMessage();
}

void __cdecl InitSetting_sPoisonNoWeaponMessage()
{
    f3m_00cd72e0::DAT_00f6524c.Setting::Setting();
    atexit(f3m_00cd72e0::DestroySetting_sPoisonNoWeaponMessage);
}

// @f3 0x00cde310
// name: invented. Start-up code: registers the setting "fSpeechDelay".
#include <stdlib.h>

namespace f3m_00cde310 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f657a4;
void __cdecl DestroySetting_fSpeechDelay();
}

void __cdecl InitSetting_fSpeechDelay()
{
    f3m_00cde310::DAT_00f657a4.Setting::Setting();
    atexit(f3m_00cde310::DestroySetting_fSpeechDelay);
}

// @f3 0x00cd7580
// name: invented. Start-up code: registers the setting "iAllowRepairDuringCombat".
#include <stdlib.h>

namespace f3m_00cd7580 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f652a0;
void __cdecl DestroySetting_iAllowRepairDuringCombat();
}

void __cdecl InitSetting_iAllowRepairDuringCombat()
{
    f3m_00cd7580::DAT_00f652a0.Setting::Setting();
    atexit(f3m_00cd7580::DestroySetting_iAllowRepairDuringCombat);
}

// @f3 0x00cce660
// name: invented. Start-up code: registers the setting "iHairColor08".
#include <stdlib.h>

namespace f3m_00cce660 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6410c;
void __cdecl DestroySetting_iHairColor08();
}

void __cdecl InitSetting_iHairColor08()
{
    f3m_00cce660::DAT_00f6410c.Setting::Setting();
    atexit(f3m_00cce660::DestroySetting_iHairColor08);
}

// @f3 0x00cd8b40
// name: invented. Start-up code: registers the setting "sRadioStationDiscovered".
#include <stdlib.h>

namespace f3m_00cd8b40 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f65558;
void __cdecl DestroySetting_sRadioStationDiscovered();
}

void __cdecl InitSetting_sRadioStationDiscovered()
{
    f3m_00cd8b40::DAT_00f65558.Setting::Setting();
    atexit(f3m_00cd8b40::DestroySetting_sRadioStationDiscovered);
}

// @f3 0x00cc9fe0
// name: invented. Start-up code: registers the setting "sNotesTabText".
#include <stdlib.h>

namespace f3m_00cc9fe0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63848;
void __cdecl DestroySetting_sNotesTabText();
}

void __cdecl InitSetting_sNotesTabText()
{
    f3m_00cc9fe0::DAT_00f63848.Setting::Setting();
    atexit(f3m_00cc9fe0::DestroySetting_sNotesTabText);
}

// @f3 0x00cc49a0
// name: invented. Start-up code: registers the setting "sPluralPlain".
#include <stdlib.h>

namespace f3m_00cc49a0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62d80;
void __cdecl DestroySetting_sPluralPlain();
}

void __cdecl InitSetting_sPluralPlain()
{
    f3m_00cc49a0::DAT_00f62d80.Setting::Setting();
    atexit(f3m_00cc49a0::DestroySetting_sPluralPlain);
}

// @f3 0x00cc6b00
// name: invented. Start-up code: registers the setting "sSortMethod".
#include <stdlib.h>

namespace f3m_00cc6b00 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f631ac;
void __cdecl DestroySetting_sSortMethod();
}

void __cdecl InitSetting_sSortMethod()
{
    f3m_00cc6b00::DAT_00f631ac.Setting::Setting();
    atexit(f3m_00cc6b00::DestroySetting_sSortMethod);
}

// @f3 0x00cd6380
// name: invented. Start-up code: registers the setting "sMenuDisplayUnknownLocationString".
#include <stdlib.h>

namespace f3m_00cd6380 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f65060;
void __cdecl DestroySetting_sMenuDisplayUnknownLocationString();
}

void __cdecl InitSetting_sMenuDisplayUnknownLocationString()
{
    f3m_00cd6380::DAT_00f65060.Setting::Setting();
    atexit(f3m_00cd6380::DestroySetting_sMenuDisplayUnknownLocationString);
}

// @f3 0x00cd3580
// name: invented. Start-up code: registers the setting "sPlayTime".
#include <stdlib.h>

namespace f3m_00cd3580 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64af0;
void __cdecl DestroySetting_sPlayTime();
}

void __cdecl InitSetting_sPlayTime()
{
    f3m_00cd3580::DAT_00f64af0.Setting::Setting();
    atexit(f3m_00cd3580::DestroySetting_sPlayTime);
}

// @f3 0x00ccbae0
// name: invented. Start-up code: registers the setting "sEyebrows".
#include <stdlib.h>

namespace f3m_00ccbae0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63b9c;
void __cdecl DestroySetting_sEyebrows();
}

void __cdecl InitSetting_sEyebrows()
{
    f3m_00ccbae0::DAT_00f63b9c.Setting::Setting();
    atexit(f3m_00ccbae0::DestroySetting_sEyebrows);
}

// @f3 0x00ccc0e0
// name: invented. Start-up code: registers the setting "sChinforward".
#include <stdlib.h>

namespace f3m_00ccc0e0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63c5c;
void __cdecl DestroySetting_sChinforward();
}

void __cdecl InitSetting_sChinforward()
{
    f3m_00ccc0e0::DAT_00f63c5c.Setting::Setting();
    atexit(f3m_00ccc0e0::DestroySetting_sChinforward);
}

// @f3 0x00cd1600
// name: invented. Start-up code: registers the setting "sNoWaitInRadiation".
#include <stdlib.h>

namespace f3m_00cd1600 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64700;
void __cdecl DestroySetting_sNoWaitInRadiation();
}

void __cdecl InitSetting_sNoWaitInRadiation()
{
    f3m_00cd1600::DAT_00f64700.Setting::Setting();
    atexit(f3m_00cd1600::DestroySetting_sNoWaitInRadiation);
}

// @f3 0x00cc4400
// name: invented. Start-up code: registers the setting "sBack".
#include <stdlib.h>

namespace f3m_00cc4400 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62ccc;
void __cdecl DestroySetting_sBack();
}

void __cdecl InitSetting_sBack()
{
    f3m_00cc4400::DAT_00f62ccc.Setting::Setting();
    atexit(f3m_00cc4400::DestroySetting_sBack);
}

// @f3 0x00ccec60
// name: invented. Start-up code: registers the setting "sRSMFacialHair".
#include <stdlib.h>

namespace f3m_00ccec60 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f641cc;
void __cdecl DestroySetting_sRSMFacialHair();
}

void __cdecl InitSetting_sRSMFacialHair()
{
    f3m_00ccec60::DAT_00f641cc.Setting::Setting();
    atexit(f3m_00ccec60::DestroySetting_sRSMFacialHair);
}

// @f3 0x00cd4e40
// name: invented. Start-up code: registers the setting "sDropEquippedItemWarning".
#include <stdlib.h>

namespace f3m_00cd4e40 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64e08;
void __cdecl DestroySetting_sDropEquippedItemWarning();
}

void __cdecl InitSetting_sDropEquippedItemWarning()
{
    f3m_00cd4e40::DAT_00f64e08.Setting::Setting();
    atexit(f3m_00cd4e40::DestroySetting_sDropEquippedItemWarning);
}

// @f3 0x00cc08c0
// name: invented. Start-up code: registers the setting "fMagicResistTargetWillpowerBase".
#include <stdlib.h>

namespace f3m_00cc08c0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62540;
void __cdecl DestroySetting_fMagicResistTargetWillpowerBase();
}

void __cdecl InitSetting_fMagicResistTargetWillpowerBase()
{
    f3m_00cc08c0::DAT_00f62540.Setting::Setting();
    atexit(f3m_00cc08c0::DestroySetting_fMagicResistTargetWillpowerBase);
}

// @f3 0x00ccba80
// name: invented. Start-up code: registers the setting "sBeard".
#include <stdlib.h>
namespace f3m_00ccba80 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63b90;
void __cdecl DestroySetting_sBeard();
}

void __cdecl InitSetting_sBeard()
{
    using namespace f3m_00ccba80;
    DAT_00f63b90.Setting::Setting();
    atexit(DestroySetting_sBeard);
}

// @f3 0x00cc15e0
// name: invented. Start-up code: registers the setting "fWortcraftStrChanceDenom".
#include <stdlib.h>
namespace f3m_00cc15e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f626e4;
void __cdecl DestroySetting_fWortcraftStrChanceDenom();
}

void __cdecl InitSetting_fWortcraftStrChanceDenom()
{
    using namespace f3m_00cc15e0;
    DAT_00f626e4.Setting::Setting();
    atexit(DestroySetting_fWortcraftStrChanceDenom);
}

// @f3 0x00cde550
// name: invented. Start-up code: registers the setting "fTrackXY".
#include <stdlib.h>
namespace f3m_00cde550 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f657ec;
void __cdecl DestroySetting_fTrackXY();
}

void __cdecl InitSetting_fTrackXY()
{
    using namespace f3m_00cde550;
    DAT_00f657ec.Setting::Setting();
    atexit(DestroySetting_fTrackXY);
}

// @f3 0x00cc6680
// name: invented. Start-up code: registers the setting "sHackingToleranceReset2".
#include <stdlib.h>

namespace f3m_00cc6680 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6311c;
void __cdecl DestroySetting_sHackingToleranceReset2();
}

void __cdecl InitSetting_sHackingToleranceReset2()
{
    f3m_00cc6680::DAT_00f6311c.Setting::Setting();
    atexit(f3m_00cc6680::DestroySetting_sHackingToleranceReset2);
}

// @f3 0x00ccc7a0
// name: invented. Start-up code: registers the setting "sMouthdrawn".
#include <stdlib.h>

namespace f3m_00ccc7a0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63d34;
void __cdecl DestroySetting_sMouthdrawn();
}

void __cdecl InitSetting_sMouthdrawn()
{
    f3m_00ccc7a0::DAT_00f63d34.Setting::Setting();
    atexit(f3m_00ccc7a0::DestroySetting_sMouthdrawn);
}

// @f3 0x00cd6080
// name: invented. Start-up code: registers the setting "sMenuDisplayShortXBoxSaveMessage".
#include <stdlib.h>

namespace f3m_00cd6080 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f65000;
void __cdecl DestroySetting_sMenuDisplayShortXBoxSaveMessage();
}

void __cdecl InitSetting_sMenuDisplayShortXBoxSaveMessage()
{
    f3m_00cd6080::DAT_00f65000.Setting::Setting();
    atexit(f3m_00cd6080::DestroySetting_sMenuDisplayShortXBoxSaveMessage);
}

// @f3 0x00cd8420
// name: invented. Start-up code: registers the setting "sVampireFeed".
#include <stdlib.h>

namespace f3m_00cd8420 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f65474;
void __cdecl DestroySetting_sVampireFeed();
}

void __cdecl InitSetting_sVampireFeed()
{
    f3m_00cd8420::DAT_00f65474.Setting::Setting();
    atexit(f3m_00cd8420::DestroySetting_sVampireFeed);
}

// @f3 0x00cd9080
// name: invented. Start-up code: registers the setting "sPCControlsTextPrefix".
#include <stdlib.h>

namespace f3m_00cd9080 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f65600;
void __cdecl DestroySetting_sPCControlsTextPrefix();
}

void __cdecl InitSetting_sPCControlsTextPrefix()
{
    f3m_00cd9080::DAT_00f65600.Setting::Setting();
    atexit(f3m_00cd9080::DestroySetting_sPCControlsTextPrefix);
}

// @f3 0x00cc9f20
// name: invented. Start-up code: registers the setting "sWorldMapTabText".
#include <stdlib.h>

namespace f3m_00cc9f20 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63830;
void __cdecl DestroySetting_sWorldMapTabText();
}

void __cdecl InitSetting_sWorldMapTabText()
{
    f3m_00cc9f20::DAT_00f63830.Setting::Setting();
    atexit(f3m_00cc9f20::DestroySetting_sWorldMapTabText);
}

// @f3 0x00cc88a0
// name: invented. Start-up code: registers the setting "iHUDCompassIconBlinkShortestPause".
#include <stdlib.h>

namespace f3m_00cc88a0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63560;
void __cdecl DestroySetting_iHUDCompassIconBlinkShortestPause();
}

void __cdecl InitSetting_iHUDCompassIconBlinkShortestPause()
{
    f3m_00cc88a0::DAT_00f63560.Setting::Setting();
    atexit(f3m_00cc88a0::DestroySetting_iHUDCompassIconBlinkShortestPause);
}

// @f3 0x00cd04c0
// name: invented. Start-up code: registers the setting "sRSMToneOption09".
#include <stdlib.h>

namespace f3m_00cd04c0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f644d8;
void __cdecl DestroySetting_sRSMToneOption09();
}

void __cdecl InitSetting_sRSMToneOption09()
{
    f3m_00cd04c0::DAT_00f644d8.Setting::Setting();
    atexit(f3m_00cd04c0::DestroySetting_sRSMToneOption09);
}

// @f3 0x00cd5620
// name: invented. Start-up code: registers the setting "sForceLock".
#include <stdlib.h>

namespace f3m_00cd5620 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64f04;
void __cdecl DestroySetting_sForceLock();
}

void __cdecl InitSetting_sForceLock()
{
    f3m_00cd5620::DAT_00f64f04.Setting::Setting();
    atexit(f3m_00cd5620::DestroySetting_sForceLock);
}

// @f3 0x00cddd20
// name: invented. Start-up code: registers the setting "sPartCrippledByPlayerMessage".
#include <stdlib.h>

namespace f3m_00cddd20 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f65714;
void __cdecl DestroySetting_sPartCrippledByPlayerMessage();
}

void __cdecl InitSetting_sPartCrippledByPlayerMessage()
{
    f3m_00cddd20::DAT_00f65714.Setting::Setting();
    atexit(f3m_00cddd20::DestroySetting_sPartCrippledByPlayerMessage);
}

// @f3 0x00cceb40
// name: invented. Start-up code: registers the setting "sRSMCustomize".
#include <stdlib.h>
namespace f3m_00cceb40 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f641a8;
void __cdecl DestroySetting_sRSMCustomize();
}

void __cdecl InitSetting_sRSMCustomize()
{
    using namespace f3m_00cceb40;
    DAT_00f641a8.Setting::Setting();
    atexit(DestroySetting_sRSMCustomize);
}

// @f3 0x00cc9c80
// name: invented. Start-up code: registers the setting "sTune".
#include <stdlib.h>
namespace f3m_00cc9c80 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f637dc;
void __cdecl DestroySetting_sTune();
}

void __cdecl InitSetting_sTune()
{
    using namespace f3m_00cc9c80;
    DAT_00f637dc.Setting::Setting();
    atexit(DestroySetting_sTune);
}

// @f3 0x00cceae0
// name: invented. Start-up code: registers the setting "sRSMHair".
#include <stdlib.h>
namespace f3m_00cceae0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f6419c;
void __cdecl DestroySetting_sRSMHair();
}

void __cdecl InitSetting_sRSMHair()
{
    using namespace f3m_00cceae0;
    DAT_00f6419c.Setting::Setting();
    atexit(DestroySetting_sRSMHair);
}

// @f3 0x00cde370
// name: invented. Start-up code: registers the setting "fBlinkDownTime".
#include <stdlib.h>
namespace f3m_00cde370 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f657b0;
void __cdecl DestroySetting_fBlinkDownTime();
}

void __cdecl InitSetting_fBlinkDownTime()
{
    using namespace f3m_00cde370;
    DAT_00f657b0.Setting::Setting();
    atexit(DestroySetting_fBlinkDownTime);
}

// @f3 0x00cd18a0
// name: invented. Start-up code: registers the setting "sAMTime".
#include <stdlib.h>

namespace f3m_00cd18a0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64754;
void __cdecl DestroySetting_sAMTime();
}

void __cdecl InitSetting_sAMTime()
{
    f3m_00cd18a0::DAT_00f64754.Setting::Setting();
    atexit(f3m_00cd18a0::DestroySetting_sAMTime);
}

// @f3 0x00ccaa60
// name: invented. Start-up code: registers the setting "fLocalfPlayerCursorMinSize".
#include <stdlib.h>

namespace f3m_00ccaa60 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63998;
void __cdecl DestroySetting_fLocalfPlayerCursorMinSize();
}

void __cdecl InitSetting_fLocalfPlayerCursorMinSize()
{
    f3m_00ccaa60::DAT_00f63998.Setting::Setting();
    atexit(f3m_00ccaa60::DestroySetting_fLocalfPlayerCursorMinSize);
}

// @f3 0x00cce420
// name: invented. Start-up code: registers the setting "iHairColor02".
#include <stdlib.h>

namespace f3m_00cce420 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f640c4;
void __cdecl DestroySetting_iHairColor02();
}

void __cdecl InitSetting_iHairColor02()
{
    f3m_00cce420::DAT_00f640c4.Setting::Setting();
    atexit(f3m_00cce420::DestroySetting_iHairColor02);
}

// @f3 0x00cc6020
// name: invented. Start-up code: registers the setting "sHackingIntro10".
#include <stdlib.h>

namespace f3m_00cc6020 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63050;
void __cdecl DestroySetting_sHackingIntro10();
}

void __cdecl InitSetting_sHackingIntro10()
{
    f3m_00cc6020::DAT_00f63050.Setting::Setting();
    atexit(f3m_00cc6020::DestroySetting_sHackingIntro10);
}

// @f3 0x00cc56c0
// name: invented. Start-up code: registers the setting "sTraitsCount".
#include <stdlib.h>

namespace f3m_00cc56c0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62f24;
void __cdecl DestroySetting_sTraitsCount();
}

void __cdecl InitSetting_sTraitsCount()
{
    f3m_00cc56c0::DAT_00f62f24.Setting::Setting();
    atexit(f3m_00cc56c0::DestroySetting_sTraitsCount);
}

// @f3 0x00cc7fa0
// name: invented. Start-up code: registers the setting "fQuestCinematicCharacterFadeIn".
#include <stdlib.h>
namespace f3m_00cc7fa0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63440;
void __cdecl DestroySetting_fQuestCinematicCharacterFadeIn();
}

void __cdecl InitSetting_fQuestCinematicCharacterFadeIn()
{
    using namespace f3m_00cc7fa0;
    DAT_00f63440.Setting::Setting();
    atexit(DestroySetting_fQuestCinematicCharacterFadeIn);
}

// @f3 0x00cd0460
// name: invented. Start-up code: registers the setting "sRSMToneOption08".
#include <stdlib.h>

namespace f3m_00cd0460 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f644cc;
void __cdecl DestroySetting_sRSMToneOption08();
}

void __cdecl InitSetting_sRSMToneOption08()
{
    f3m_00cd0460::DAT_00f644cc.Setting::Setting();
    atexit(f3m_00cd0460::DestroySetting_sRSMToneOption08);
}

// @f3 0x00cce4e0
// name: invented. Start-up code: registers the setting "iHairColor04".
#include <stdlib.h>
namespace f3m_00cce4e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f640dc;
void __cdecl DestroySetting_iHairColor04();
}

void __cdecl InitSetting_iHairColor04()
{
    using namespace f3m_00cce4e0;
    DAT_00f640dc.Setting::Setting();
    atexit(DestroySetting_iHairColor04);
}

// @f3 0x00cc0380
// name: invented. Start-up code: registers the setting "fMagicCasterSkillCostBase".
#include <stdlib.h>

namespace f3m_00cc0380 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62498;
void __cdecl DestroySetting_fMagicCasterSkillCostBase();
}

void __cdecl InitSetting_fMagicCasterSkillCostBase()
{
    f3m_00cc0380::DAT_00f62498.Setting::Setting();
    atexit(f3m_00cc0380::DestroySetting_fMagicCasterSkillCostBase);
}

// @f3 0x00cd21a0
// name: invented. Start-up code: registers the setting "sResetToDefaults".
#include <stdlib.h>

namespace f3m_00cd21a0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64874;
void __cdecl DestroySetting_sResetToDefaults();
}

void __cdecl InitSetting_sResetToDefaults()
{
    f3m_00cd21a0::DAT_00f64874.Setting::Setting();
    atexit(f3m_00cd21a0::DestroySetting_sResetToDefaults);
}

// @f3 0x00cc2240
// name: invented. Start-up code: registers the setting "fMagicTelekinesisComplexSpringDamping".
#include <stdlib.h>

namespace f3m_00cc2240 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62870;
void __cdecl DestroySetting_fMagicTelekinesisComplexSpringDamping();
}

void __cdecl InitSetting_fMagicTelekinesisComplexSpringDamping()
{
    f3m_00cc2240::DAT_00f62870.Setting::Setting();
    atexit(f3m_00cc2240::DestroySetting_fMagicTelekinesisComplexSpringDamping);
}

// @f3 0x00ccc740
// name: invented. Start-up code: registers the setting "sJawline".
#include <stdlib.h>

namespace f3m_00ccc740 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63d28;
void __cdecl DestroySetting_sJawline();
}

void __cdecl InitSetting_sJawline()
{
    f3m_00ccc740::DAT_00f63d28.Setting::Setting();
    atexit(f3m_00ccc740::DestroySetting_sJawline);
}

// @f3 0x00cd49c0
// name: invented. Start-up code: registers the setting "iVATSConcentratedFireBonus".
#include <stdlib.h>

namespace f3m_00cd49c0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64d78;
void __cdecl DestroySetting_iVATSConcentratedFireBonus();
}

void __cdecl InitSetting_iVATSConcentratedFireBonus()
{
    f3m_00cd49c0::DAT_00f64d78.Setting::Setting();
    atexit(f3m_00cd49c0::DestroySetting_iVATSConcentratedFireBonus);
}

// @f3 0x00cc3a40
// name: invented. Start-up code: registers the setting "fMagicCostScale".
#include <stdlib.h>

namespace f3m_00cc3a40 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62b70;
void __cdecl DestroySetting_fMagicCostScale();
}

void __cdecl InitSetting_fMagicCostScale()
{
    f3m_00cc3a40::DAT_00f62b70.Setting::Setting();
    atexit(f3m_00cc3a40::DestroySetting_fMagicCostScale);
}

// @f3 0x00cd5d60
#include <stdlib.h>

namespace f3m_00cd5d60 {
extern const char DAT_00df7f18[];
struct InitTarget
{
    int unk00;
    void FUN_0043b7f0(const void* a1, int a2);
};
extern InitTarget DAT_01073260;
void __cdecl FUN_00d90bb0();
}

// pdb: `dynamic initializer for 'iConcentricLengthMinHard'' | MenuGamesettings.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_iConcentricLengthMinHard()
{
    f3m_00cd5d60::DAT_01073260.FUN_0043b7f0(f3m_00cd5d60::DAT_00df7f18, 200);
    atexit(f3m_00cd5d60::FUN_00d90bb0);
}

// @f3 0x00cc8ea0
// name: invented. Start-up code: registers the setting "sInventoryItems".
#include <stdlib.h>
namespace f3m_00cc8ea0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63620;
void __cdecl DestroySetting_sInventoryItems();
}

void __cdecl InitSetting_sInventoryItems()
{
    using namespace f3m_00cc8ea0;
    DAT_00f63620.Setting::Setting();
    atexit(DestroySetting_sInventoryItems);
}

// @f3 0x00cdedf0
// name: invented. Start-up code: registers the setting "fEyePitchMaxOffsetEmotionFear".
#include <stdlib.h>

namespace f3m_00cdedf0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f65900;
void __cdecl DestroySetting_fEyePitchMaxOffsetEmotionFear();
}

void __cdecl InitSetting_fEyePitchMaxOffsetEmotionFear()
{
    f3m_00cdedf0::DAT_00f65900.Setting::Setting();
    atexit(f3m_00cdedf0::DestroySetting_fEyePitchMaxOffsetEmotionFear);
}

// @f3 0x00cc9ce0
// name: invented. Start-up code: registers the setting "sJournalTitleActive".
#include <stdlib.h>

namespace f3m_00cc9ce0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f637e8;
void __cdecl DestroySetting_sJournalTitleActive();
}

void __cdecl InitSetting_sJournalTitleActive()
{
    f3m_00cc9ce0::DAT_00f637e8.Setting::Setting();
    atexit(f3m_00cc9ce0::DestroySetting_sJournalTitleActive);
}

// @f3 0x00ccd700
// name: invented. Start-up code: registers the setting "sEyesdark".
#include <stdlib.h>

namespace f3m_00ccd700 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63f20;
void __cdecl DestroySetting_sEyesdark();
}

void __cdecl InitSetting_sEyesdark()
{
    f3m_00ccd700::DAT_00f63f20.Setting::Setting();
    atexit(f3m_00ccd700::DestroySetting_sEyesdark);
}

// @f3 0x00cc8480
// Start-up code: registers the setting "sSneakCaution".
#include <stdlib.h>

namespace f3m_00cc8480 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f634dc;
void __cdecl DestroySetting_sSneakCaution();
}

void __cdecl FUN_00cc8480()
{
    f3m_00cc8480::DAT_00f634dc.Setting::Setting();
    atexit(f3m_00cc8480::DestroySetting_sSneakCaution);
}

// @f3 0x00cc2ae0
// name: invented. Start-up code: registers the setting "fShockBoltsRadius".
#include <stdlib.h>

namespace f3m_00cc2ae0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62984;
void __cdecl DestroySetting_fShockBoltsRadius();
}

void __cdecl InitSetting_fShockBoltsRadius()
{
    f3m_00cc2ae0::DAT_00f62984.Setting::Setting();
    atexit(f3m_00cc2ae0::DestroySetting_fShockBoltsRadius);
}

// @f3 0x00cc82a0
// name: invented. Start-up code: registers the setting "fQuestCinematicObjectivePauseTime".
#include <stdlib.h>

namespace f3m_00cc82a0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f634a0;
void __cdecl DestroySetting_fQuestCinematicObjectivePauseTime();
}

void __cdecl InitSetting_fQuestCinematicObjectivePauseTime()
{
    f3m_00cc82a0::DAT_00f634a0.Setting::Setting();
    atexit(f3m_00cc82a0::DestroySetting_fQuestCinematicObjectivePauseTime);
}

// @f3 0x00cddfc0
// name: invented. Start-up code: registers the setting "sRightArmDamagedByPlayerIcon".
#include <stdlib.h>

namespace f3m_00cddfc0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f65768;
void __cdecl DestroySetting_sRightArmDamagedByPlayerIcon();
}

void __cdecl InitSetting_sRightArmDamagedByPlayerIcon()
{
    f3m_00cddfc0::DAT_00f65768.Setting::Setting();
    atexit(f3m_00cddfc0::DestroySetting_sRightArmDamagedByPlayerIcon);
}

// @f3 0x00cddf60
// name: invented. Start-up code: registers the setting "sLeftArmDamagedByPlayerIcon".
#include <stdlib.h>

namespace f3m_00cddf60 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6575c;
void __cdecl DestroySetting_sLeftArmDamagedByPlayerIcon();
}

void __cdecl InitSetting_sLeftArmDamagedByPlayerIcon()
{
    f3m_00cddf60::DAT_00f6575c.Setting::Setting();
    atexit(f3m_00cddf60::DestroySetting_sLeftArmDamagedByPlayerIcon);
}

// @f3 0x00cc2d80
// name: invented. Start-up code: registers the setting "fShockCoreColorG".
#include <stdlib.h>

namespace f3m_00cc2d80 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f629d8;
void __cdecl DestroySetting_fShockCoreColorG();
}

void __cdecl InitSetting_fShockCoreColorG()
{
    f3m_00cc2d80::DAT_00f629d8.Setting::Setting();
    atexit(f3m_00cc2d80::DestroySetting_fShockCoreColorG);
}

// @f3 0x00ccbde0
// name: invented. Start-up code: registers the setting "sBrowRidge".
#include <stdlib.h>

namespace f3m_00ccbde0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63bfc;
void __cdecl DestroySetting_sBrowRidge();
}

void __cdecl InitSetting_sBrowRidge()
{
    f3m_00ccbde0::DAT_00f63bfc.Setting::Setting();
    atexit(f3m_00ccbde0::DestroySetting_sBrowRidge);
}

// @f3 0x00cd74c0
// name: invented. Start-up code: registers the setting "sCanNotReadBook".
#include <stdlib.h>
namespace f3m_00cd74c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f65288;
void __cdecl DestroySetting_sCanNotReadBook();
}

void __cdecl InitSetting_sCanNotReadBook()
{
    using namespace f3m_00cd74c0;
    DAT_00f65288.Setting::Setting();
    atexit(DestroySetting_sCanNotReadBook);
}

// @f3 0x00cd2da0
// name: invented. Start-up code: registers the setting "sExitGameAffirm".
#include <stdlib.h>

namespace f3m_00cd2da0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f649f4;
void __cdecl DestroySetting_sExitGameAffirm();
}

void __cdecl InitSetting_sExitGameAffirm()
{
    f3m_00cd2da0::DAT_00f649f4.Setting::Setting();
    atexit(f3m_00cd2da0::DestroySetting_sExitGameAffirm);
}

// @f3 0x00cc7e80
// name: invented. Start-up code: registers the setting "fSubtitleSpeechDelay".
#include <stdlib.h>

namespace f3m_00cc7e80 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6341c;
void __cdecl DestroySetting_fSubtitleSpeechDelay();
}

void __cdecl InitSetting_fSubtitleSpeechDelay()
{
    f3m_00cc7e80::DAT_00f6341c.Setting::Setting();
    atexit(f3m_00cc7e80::DestroySetting_fSubtitleSpeechDelay);
}

// @f3 0x00cc9500
// name: invented. Start-up code: registers the setting "sLevelUpSkillCounter".
#include <stdlib.h>
namespace f3m_00cc9500 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f636ec;
void __cdecl DestroySetting_sLevelUpSkillCounter();
}

void __cdecl InitSetting_sLevelUpSkillCounter()
{
    using namespace f3m_00cc9500;
    DAT_00f636ec.Setting::Setting();
    atexit(DestroySetting_sLevelUpSkillCounter);
}

// @f3 0x00cc0800
// name: invented. Start-up code: registers the setting "fMagicResistActorSkillBase".
#include <stdlib.h>

namespace f3m_00cc0800 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62528;
void __cdecl DestroySetting_fMagicResistActorSkillBase();
}

void __cdecl InitSetting_fMagicResistActorSkillBase()
{
    f3m_00cc0800::DAT_00f62528.Setting::Setting();
    atexit(f3m_00cc0800::DestroySetting_fMagicResistActorSkillBase);
}

// @f3 0x00cd56e0
// name: invented. Start-up code: registers the setting "sLockpickSkillTooLow".
#include <stdlib.h>

namespace f3m_00cd56e0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64f1c;
void __cdecl DestroySetting_sLockpickSkillTooLow();
}

void __cdecl InitSetting_sLockpickSkillTooLow()
{
    f3m_00cd56e0::DAT_00f64f1c.Setting::Setting();
    atexit(f3m_00cd56e0::DestroySetting_sLockpickSkillTooLow);
}

// @f3 0x00cde7f0
// name: invented. Start-up code: registers the setting "fTrackFudgeXY".
#include <stdlib.h>
namespace f3m_00cde7f0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f65840;
void __cdecl DestroySetting_fTrackFudgeXY();
}

void __cdecl InitSetting_fTrackFudgeXY()
{
    using namespace f3m_00cde7f0;
    DAT_00f65840.Setting::Setting();
    atexit(DestroySetting_fTrackFudgeXY);
}

// @f3 0x00cc0aa0
// name: invented. Start-up code: registers the setting "fMagicBoltDuration".
#include <stdlib.h>

namespace f3m_00cc0aa0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6257c;
void __cdecl DestroySetting_fMagicBoltDuration();
}

void __cdecl InitSetting_fMagicBoltDuration()
{
    f3m_00cc0aa0::DAT_00f6257c.Setting::Setting();
    atexit(f3m_00cc0aa0::DestroySetting_fMagicBoltDuration);
}

// @f3 0x00ccc5c0
// name: invented. Start-up code: registers the setting "sForeheadtilt".
#include <stdlib.h>
namespace f3m_00ccc5c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63cf8;
void __cdecl DestroySetting_sForeheadtilt();
}

void __cdecl InitSetting_sForeheadtilt()
{
    using namespace f3m_00ccc5c0;
    DAT_00f63cf8.Setting::Setting();
    atexit(DestroySetting_sForeheadtilt);
}

// @f3 0x00cc40a0
// name: invented. Start-up code: registers the setting "sSexFemalePronoun".
#include <stdlib.h>
namespace f3m_00cc40a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62c60;
void __cdecl DestroySetting_sSexFemalePronoun();
}

void __cdecl InitSetting_sSexFemalePronoun()
{
    using namespace f3m_00cc40a0;
    DAT_00f62c60.Setting::Setting();
    atexit(DestroySetting_sSexFemalePronoun);
}

// @f3 0x00cd3640
// name: invented. Start-up code: registers the setting "sWhite".
#include <stdlib.h>

namespace f3m_00cd3640 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64b08;
void __cdecl DestroySetting_sWhite();
}

void __cdecl InitSetting_sWhite()
{
    f3m_00cd3640::DAT_00f64b08.Setting::Setting();
    atexit(f3m_00cd3640::DestroySetting_sWhite);
}

// @f3 0x00ccc9e0
// name: invented. Start-up code: registers the setting "sMouthprotruding".
#include <stdlib.h>

namespace f3m_00ccc9e0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63d7c;
void __cdecl DestroySetting_sMouthprotruding();
}

void __cdecl InitSetting_sMouthprotruding()
{
    f3m_00ccc9e0::DAT_00f63d7c.Setting::Setting();
    atexit(f3m_00ccc9e0::DestroySetting_sMouthprotruding);
}

// @f3 0x00cc59c0
// name: invented. Start-up code: registers the setting "sComputersHeader2".
#include <stdlib.h>

namespace f3m_00cc59c0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62f84;
void __cdecl DestroySetting_sComputersHeader2();
}

void __cdecl InitSetting_sComputersHeader2()
{
    f3m_00cc59c0::DAT_00f62f84.Setting::Setting();
    atexit(f3m_00cc59c0::DestroySetting_sComputersHeader2);
}

// @f3 0x00ccff20
// name: invented. Start-up code: registers the setting "sRSMShapeOption47".
#include <stdlib.h>
namespace f3m_00ccff20 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64424;
void __cdecl DestroySetting_sRSMShapeOption47();
}

void __cdecl InitSetting_sRSMShapeOption47()
{
    using namespace f3m_00ccff20;
    DAT_00f64424.Setting::Setting();
    atexit(DestroySetting_sRSMShapeOption47);
}

// @f3 0x00cd3400
// name: invented. Start-up code: registers the setting "sButtonLocked".
#include <stdlib.h>
namespace f3m_00cd3400 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64ac0;
void __cdecl DestroySetting_sButtonLocked();
}

void __cdecl InitSetting_sButtonLocked()
{
    using namespace f3m_00cd3400;
    DAT_00f64ac0.Setting::Setting();
    atexit(DestroySetting_sButtonLocked);
}

// @f3 0x00ccc1a0
// name: invented. Start-up code: registers the setting "sChinretracted".
#include <stdlib.h>

namespace f3m_00ccc1a0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63c74;
void __cdecl DestroySetting_sChinretracted();
}

void __cdecl InitSetting_sChinretracted()
{
    f3m_00ccc1a0::DAT_00f63c74.Setting::Setting();
    atexit(f3m_00ccc1a0::DestroySetting_sChinretracted);
}

// @f3 0x00cd3ca0
// name: invented. Start-up code: registers the setting "sStatsPerks".
#include <stdlib.h>

namespace f3m_00cd3ca0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64bd4;
void __cdecl DestroySetting_sStatsPerks();
}

void __cdecl InitSetting_sStatsPerks()
{
    f3m_00cd3ca0::DAT_00f64bd4.Setting::Setting();
    atexit(f3m_00cd3ca0::DestroySetting_sStatsPerks);
}

// @f3 0x00ccfe00
// name: invented. Start-up code: registers the setting "sRSMShapeOption43".
#include <stdlib.h>
namespace f3m_00ccfe00 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64400;
void __cdecl DestroySetting_sRSMShapeOption43();
}

void __cdecl InitSetting_sRSMShapeOption43()
{
    using namespace f3m_00ccfe00;
    DAT_00f64400.Setting::Setting();
    atexit(DestroySetting_sRSMShapeOption43);
}

// @f3 0x00cd8ba0
// name: invented. Start-up code: registers the setting "sMiscPlayerDeadMessage".
#include <stdlib.h>
namespace f3m_00cd8ba0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f65564;
void __cdecl DestroySetting_sMiscPlayerDeadMessage();
}

void __cdecl InitSetting_sMiscPlayerDeadMessage()
{
    using namespace f3m_00cd8ba0;
    DAT_00f65564.Setting::Setting();
    atexit(DestroySetting_sMiscPlayerDeadMessage);
}

// @f3 0x00cd8300
// name: invented. Start-up code: registers the setting "sVampireFeedQuestion".
#include <stdlib.h>

namespace f3m_00cd8300 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f65450;
void __cdecl DestroySetting_sVampireFeedQuestion();
}

void __cdecl InitSetting_sVampireFeedQuestion()
{
    f3m_00cd8300::DAT_00f65450.Setting::Setting();
    atexit(f3m_00cd8300::DestroySetting_sVampireFeedQuestion);
}

// @f3 0x00cc9e00
// name: invented. Start-up code: registers the setting "sJournalTitleCompletedDetails".
#include <stdlib.h>

namespace f3m_00cc9e00 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6380c;
void __cdecl DestroySetting_sJournalTitleCompletedDetails();
}

void __cdecl InitSetting_sJournalTitleCompletedDetails()
{
    f3m_00cc9e00::DAT_00f6380c.Setting::Setting();
    atexit(f3m_00cc9e00::DestroySetting_sJournalTitleCompletedDetails);
}

// @f3 0x00cd1660
// name: invented. Start-up code: registers the setting "sNoWaitTakingHealthDamage".
#include <stdlib.h>

namespace f3m_00cd1660 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6470c;
void __cdecl DestroySetting_sNoWaitTakingHealthDamage();
}

void __cdecl InitSetting_sNoWaitTakingHealthDamage()
{
    f3m_00cd1660::DAT_00f6470c.Setting::Setting();
    atexit(f3m_00cd1660::DestroySetting_sNoWaitTakingHealthDamage);
}

// @f3 0x00cd3dc0
// name: invented. Start-up code: registers the setting "sStatsRadiation".
#include <stdlib.h>

namespace f3m_00cd3dc0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64bf8;
void __cdecl DestroySetting_sStatsRadiation();
}

void __cdecl InitSetting_sStatsRadiation()
{
    f3m_00cd3dc0::DAT_00f64bf8.Setting::Setting();
    atexit(f3m_00cd3dc0::DestroySetting_sStatsRadiation);
}

// @f3 0x00ccda60
// name: invented. Start-up code: registers the setting "sLipsflushed".
#include <stdlib.h>
namespace f3m_00ccda60 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63f8c;
void __cdecl DestroySetting_sLipsflushed();
}

void __cdecl InitSetting_sLipsflushed()
{
    using namespace f3m_00ccda60;
    DAT_00f63f8c.Setting::Setting();
    atexit(DestroySetting_sLipsflushed);
}

// @f3 0x00ccf800
// name: invented. Start-up code: registers the setting "sRSMShapeOption19".
#include <stdlib.h>
namespace f3m_00ccf800 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64340;
void __cdecl DestroySetting_sRSMShapeOption19();
}

void __cdecl InitSetting_sRSMShapeOption19()
{
    using namespace f3m_00ccf800;
    DAT_00f64340.Setting::Setting();
    atexit(DestroySetting_sRSMShapeOption19);
}

// @f3 0x00cd5f60
// name: invented. Start-up code: registers the setting "sSaveGameOutOfDiskSpace".
#include <stdlib.h>

namespace f3m_00cd5f60 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64fdc;
void __cdecl DestroySetting_sSaveGameOutOfDiskSpace();
}

void __cdecl InitSetting_sSaveGameOutOfDiskSpace()
{
    f3m_00cd5f60::DAT_00f64fdc.Setting::Setting();
    atexit(f3m_00cd5f60::DestroySetting_sSaveGameOutOfDiskSpace);
}

// @f3 0x00cc9020
// name: invented. Start-up code: registers the setting "sInventoryApparel".
#include <stdlib.h>

namespace f3m_00cc9020 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63650;
void __cdecl DestroySetting_sInventoryApparel();
}

void __cdecl InitSetting_sInventoryApparel()
{
    f3m_00cc9020::DAT_00f63650.Setting::Setting();
    atexit(f3m_00cc9020::DestroySetting_sInventoryApparel);
}

// @f3 0x00ccc080
// name: invented. Start-up code: registers the setting "sCheeksround".
#include <stdlib.h>

namespace f3m_00ccc080 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63c50;
void __cdecl DestroySetting_sCheeksround();
}

void __cdecl InitSetting_sCheeksround()
{
    f3m_00ccc080::DAT_00f63c50.Setting::Setting();
    atexit(f3m_00ccc080::DestroySetting_sCheeksround);
}

// @f3 0x00cc2180
// name: invented. Start-up code: registers the setting "fMagicTelekinesisObjectDamping".
#include <stdlib.h>
namespace f3m_00cc2180 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62858;
void __cdecl DestroySetting_fMagicTelekinesisObjectDamping();
}

void __cdecl InitSetting_fMagicTelekinesisObjectDamping()
{
    using namespace f3m_00cc2180;
    DAT_00f62858.Setting::Setting();
    atexit(DestroySetting_fMagicTelekinesisObjectDamping);
}

// @f3 0x00cd8120
// name: invented. Start-up code: registers the setting "sServeTimeQuestion".
#include <stdlib.h>

namespace f3m_00cd8120 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f65414;
void __cdecl DestroySetting_sServeTimeQuestion();
}

void __cdecl InitSetting_sServeTimeQuestion()
{
    f3m_00cd8120::DAT_00f65414.Setting::Setting();
    atexit(f3m_00cd8120::DestroySetting_sServeTimeQuestion);
}

// @f3 0x00cd1420
// name: invented. Start-up code: registers the setting "sNoWaitTrespass".
#include <stdlib.h>

namespace f3m_00cd1420 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f646c4;
void __cdecl DestroySetting_sNoWaitTrespass();
}

void __cdecl InitSetting_sNoWaitTrespass()
{
    f3m_00cd1420::DAT_00f646c4.Setting::Setting();
    atexit(f3m_00cd1420::DestroySetting_sNoWaitTrespass);
}

// @f3 0x00cdef10
// name: invented. Start-up code: registers the setting "fEyeHeadingMinOffsetEmotionFear".
#include <stdlib.h>

namespace f3m_00cdef10 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f65924;
void __cdecl DestroySetting_fEyeHeadingMinOffsetEmotionFear();
}

void __cdecl InitSetting_fEyeHeadingMinOffsetEmotionFear()
{
    f3m_00cdef10::DAT_00f65924.Setting::Setting();
    atexit(f3m_00cdef10::DestroySetting_fEyeHeadingMinOffsetEmotionFear);
}

// @f3 0x00cca040
// name: invented. Start-up code: registers the setting "sCommsTabText".
#include <stdlib.h>

namespace f3m_00cca040 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63854;
void __cdecl DestroySetting_sCommsTabText();
}

void __cdecl InitSetting_sCommsTabText()
{
    f3m_00cca040::DAT_00f63854.Setting::Setting();
    atexit(f3m_00cca040::DestroySetting_sCommsTabText);
}

// @f3 0x00cd3940
// name: invented. Start-up code: registers the setting "sTreeLODFade".
#include <stdlib.h>

namespace f3m_00cd3940 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64b68;
void __cdecl DestroySetting_sTreeLODFade();
}

void __cdecl InitSetting_sTreeLODFade()
{
    f3m_00cd3940::DAT_00f64b68.Setting::Setting();
    atexit(f3m_00cd3940::DestroySetting_sTreeLODFade);
}

// @f3 0x00cd2c80
// name: invented. Start-up code: registers the setting "sEffectsVolume".
#include <stdlib.h>

namespace f3m_00cd2c80 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f649d0;
void __cdecl DestroySetting_sEffectsVolume();
}

void __cdecl InitSetting_sEffectsVolume()
{
    f3m_00cd2c80::DAT_00f649d0.Setting::Setting();
    atexit(f3m_00cd2c80::DestroySetting_sEffectsVolume);
}

// @f3 0x00cd30a0
// name: invented. Start-up code: registers the setting "sNewSave".
#include <stdlib.h>
namespace f3m_00cd30a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64a54;
void __cdecl DestroySetting_sNewSave();
}

void __cdecl InitSetting_sNewSave()
{
    using namespace f3m_00cd30a0;
    DAT_00f64a54.Setting::Setting();
    atexit(DestroySetting_sNewSave);
}

// @f3 0x00ccf7a0
// name: invented. Start-up code: registers the setting "sRSMShapeOption18".
#include <stdlib.h>
namespace f3m_00ccf7a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64334;
void __cdecl DestroySetting_sRSMShapeOption18();
}

void __cdecl InitSetting_sRSMShapeOption18()
{
    using namespace f3m_00ccf7a0;
    DAT_00f64334.Setting::Setting();
    atexit(DestroySetting_sRSMShapeOption18);
}

// @f3 0x00cd0e80
// name: invented. Start-up code: registers the setting "sNoItemsToRepair".
#include <stdlib.h>

namespace f3m_00cd0e80 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64610;
void __cdecl DestroySetting_sNoItemsToRepair();
}

void __cdecl InitSetting_sNoItemsToRepair()
{
    f3m_00cd0e80::DAT_00f64610.Setting::Setting();
    atexit(f3m_00cd0e80::DestroySetting_sNoItemsToRepair);
}

// @f3 0x00cc55a0
// name: invented. Start-up code: registers the setting "sTraitsTitle".
#include <stdlib.h>

namespace f3m_00cc55a0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62f00;
void __cdecl DestroySetting_sTraitsTitle();
}

void __cdecl InitSetting_sTraitsTitle()
{
    f3m_00cc55a0::DAT_00f62f00.Setting::Setting();
    atexit(f3m_00cc55a0::DestroySetting_sTraitsTitle);
}

// @f3 0x00cc7be0
// name: invented. Start-up code: registers the setting "sKarmaMinorLost".
#include <stdlib.h>
namespace f3m_00cc7be0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f633c8;
void __cdecl DestroySetting_sKarmaMinorLost();
}

void __cdecl InitSetting_sKarmaMinorLost()
{
    using namespace f3m_00cc7be0;
    DAT_00f633c8.Setting::Setting();
    atexit(DestroySetting_sKarmaMinorLost);
}

// @f3 0x00cd34c0
// name: invented. Start-up code: registers the setting "sAutosaveAbbrev".
#include <stdlib.h>

namespace f3m_00cd34c0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64ad8;
void __cdecl DestroySetting_sAutosaveAbbrev();
}

void __cdecl InitSetting_sAutosaveAbbrev()
{
    f3m_00cd34c0::DAT_00f64ad8.Setting::Setting();
    atexit(f3m_00cd34c0::DestroySetting_sAutosaveAbbrev);
}

// @f3 0x00ccff80
// name: invented. Start-up code: registers the setting "sRSMShapeOption48".
#include <stdlib.h>

namespace f3m_00ccff80 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64430;
void __cdecl DestroySetting_sRSMShapeOption48();
}

void __cdecl InitSetting_sRSMShapeOption48()
{
    f3m_00ccff80::DAT_00f64430.Setting::Setting();
    atexit(f3m_00ccff80::DestroySetting_sRSMShapeOption48);
}

// @f3 0x00cce600
// name: invented. Start-up code: registers the setting "iHairColor07".
#include <stdlib.h>
namespace f3m_00cce600 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64100;
void __cdecl DestroySetting_iHairColor07();
}

void __cdecl InitSetting_iHairColor07()
{
    using namespace f3m_00cce600;
    DAT_00f64100.Setting::Setting();
    atexit(DestroySetting_iHairColor07);
}

// @f3 0x00cd1120
// name: invented. Start-up code: registers the setting "sSleep".
#include <stdlib.h>

namespace f3m_00cd1120 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64664;
void __cdecl FUN_00d92f20();
}

void __cdecl InitSetting_sSleep()
{
    f3m_00cd1120::DAT_00f64664.Setting::Setting();
    atexit(f3m_00cd1120::FUN_00d92f20);
}

// @f3 0x00cd31c0
// name: invented. Start-up code: registers the setting "sDefaultPlayerName".
#include <stdlib.h>

namespace f3m_00cd31c0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64a78;
void __cdecl DestroySetting_sDefaultPlayerName();
}

void __cdecl InitSetting_sDefaultPlayerName()
{
    f3m_00cd31c0::DAT_00f64a78.Setting::Setting();
    atexit(f3m_00cd31c0::DestroySetting_sDefaultPlayerName);
}

// @f3 0x00cc2f00
// name: invented. Start-up code: registers the setting "fShockGlowColorB".
#include <stdlib.h>

namespace f3m_00cc2f00 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62a08;
void __cdecl DestroySetting_fShockGlowColorB();
}

void __cdecl InitSetting_fShockGlowColorB()
{
    f3m_00cc2f00::DAT_00f62a08.Setting::Setting();
    atexit(f3m_00cc2f00::DestroySetting_fShockGlowColorB);
}

// @f3 0x00cc7a00
// name: invented. Start-up code: registers the setting "sLevelUp".
#include <stdlib.h>

namespace f3m_00cc7a00 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6338c;
void __cdecl DestroySetting_sLevelUp();
}

void __cdecl InitSetting_sLevelUp()
{
    f3m_00cc7a00::DAT_00f6338c.Setting::Setting();
    atexit(f3m_00cc7a00::DestroySetting_sLevelUp);
}

// @f3 0x00cd8a80
// name: invented. Start-up code: registers the setting "sDiscoveredText".
#include <stdlib.h>
namespace f3m_00cd8a80 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f65540;
void __cdecl DestroySetting_sDiscoveredText();
}

void __cdecl InitSetting_sDiscoveredText()
{
    using namespace f3m_00cd8a80;
    DAT_00f65540.Setting::Setting();
    atexit(DestroySetting_sDiscoveredText);
}

// @f3 0x00cc6860
// name: invented. Start-up code: registers the setting "iHackingOutputRate".
#include <stdlib.h>
namespace f3m_00cc6860 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63158;
void __cdecl DestroySetting_iHackingOutputRate();
}

void __cdecl InitSetting_iHackingOutputRate()
{
    using namespace f3m_00cc6860;
    DAT_00f63158.Setting::Setting();
    atexit(DestroySetting_iHackingOutputRate);
}

// @f3 0x00cd3a60
// name: invented. Start-up code: registers the setting "sStatsHP".
#include <stdlib.h>

namespace f3m_00cd3a60 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64b8c;
void __cdecl DestroySetting_sStatsHP();
}

void __cdecl InitSetting_sStatsHP()
{
    f3m_00cd3a60::DAT_00f64b8c.Setting::Setting();
    atexit(f3m_00cd3a60::DestroySetting_sStatsHP);
}

// @f3 0x00cde4f0
// name: invented. Start-up code: registers the setting "fTrackSpeed".
#include <stdlib.h>
namespace f3m_00cde4f0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f657e0;
void __cdecl DestroySetting_fTrackSpeed();
}

void __cdecl InitSetting_fTrackSpeed()
{
    using namespace f3m_00cde4f0;
    DAT_00f657e0.Setting::Setting();
    atexit(DestroySetting_fTrackSpeed);
}

// @f3 0x00ccbba0
// name: invented. Start-up code: registers the setting "sLips".
#include <stdlib.h>

namespace f3m_00ccbba0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63bb4;
void __cdecl DestroySetting_sLips();
}

void __cdecl InitSetting_sLips()
{
    f3m_00ccbba0::DAT_00f63bb4.Setting::Setting();
    atexit(f3m_00ccbba0::DestroySetting_sLips);
}

// @f3 0x00ccf140
// name: invented. Start-up code: registers the setting "sRSMConfirmRandomize".
#include <stdlib.h>

namespace f3m_00ccf140 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64268;
void __cdecl DestroySetting_sRSMConfirmRandomize();
}

void __cdecl InitSetting_sRSMConfirmRandomize()
{
    f3m_00ccf140::DAT_00f64268.Setting::Setting();
    atexit(f3m_00ccf140::DestroySetting_sRSMConfirmRandomize);
}

// @f3 0x00cc41c0
// name: invented. Start-up code: registers the setting "sOk".
#include <stdlib.h>

namespace f3m_00cc41c0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62c84;
void __cdecl DestroySetting_sOk();
}

void __cdecl InitSetting_sOk()
{
    f3m_00cc41c0::DAT_00f62c84.Setting::Setting();
    atexit(f3m_00cc41c0::DestroySetting_sOk);
}

// @f3 0x00cca280
// name: invented. Start-up code: registers the setting "sStopAudio".
#include <stdlib.h>
namespace f3m_00cca280 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f6389c;
void __cdecl DestroySetting_sStopAudio();
}

void __cdecl InitSetting_sStopAudio()
{
    using namespace f3m_00cca280;
    DAT_00f6389c.Setting::Setting();
    atexit(DestroySetting_sStopAudio);
}

// @f3 0x00cd2440
// name: invented. Start-up code: registers the setting "sGeneralSubtitles".
#include <stdlib.h>
namespace f3m_00cd2440 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f648c8;
void __cdecl DestroySetting_sGeneralSubtitles();
}

void __cdecl InitSetting_sGeneralSubtitles()
{
    using namespace f3m_00cd2440;
    DAT_00f648c8.Setting::Setting();
    atexit(DestroySetting_sGeneralSubtitles);
}

// @f3 0x00ccdd00
// name: invented. Start-up code: registers the setting "sColor".
#include <stdlib.h>

namespace f3m_00ccdd00 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63fe0;
void __cdecl DestroySetting_sColor();
}

void __cdecl InitSetting_sColor()
{
    f3m_00ccdd00::DAT_00f63fe0.Setting::Setting();
    atexit(f3m_00ccdd00::DestroySetting_sColor);
}

// @f3 0x00ccecc0
// name: invented. Start-up code: registers the setting "sRSMEyeColor".
#include <stdlib.h>

namespace f3m_00ccecc0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f641d8;
void __cdecl DestroySetting_sRSMEyeColor();
}

void __cdecl InitSetting_sRSMEyeColor()
{
    f3m_00ccecc0::DAT_00f641d8.Setting::Setting();
    atexit(f3m_00ccecc0::DestroySetting_sRSMEyeColor);
}

// @f3 0x00cd0ac0
// name: invented. Start-up code: registers the setting "sRSMToneOption25".
#include <stdlib.h>

namespace f3m_00cd0ac0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64598;
void __cdecl DestroySetting_sRSMToneOption25();
}

void __cdecl InitSetting_sRSMToneOption25()
{
    f3m_00cd0ac0::DAT_00f64598.Setting::Setting();
    atexit(f3m_00cd0ac0::DestroySetting_sRSMToneOption25);
}

// @f3 0x00cd4d80
// name: invented. Start-up code: registers the setting "sCantRemoveWornItem".
#include <stdlib.h>

namespace f3m_00cd4d80 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64df0;
void __cdecl DestroySetting_sCantRemoveWornItem();
}

void __cdecl InitSetting_sCantRemoveWornItem()
{
    f3m_00cd4d80::DAT_00f64df0.Setting::Setting();
    atexit(f3m_00cd4d80::DestroySetting_sCantRemoveWornItem);
}

// @f3 0x00cd6500
// name: invented. Start-up code: registers the setting "sSaveGameCorrupt".
#include <stdlib.h>

namespace f3m_00cd6500 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f65090;
void __cdecl DestroySetting_sSaveGameCorrupt();
}

void __cdecl InitSetting_sSaveGameCorrupt()
{
    f3m_00cd6500::DAT_00f65090.Setting::Setting();
    atexit(f3m_00cd6500::DestroySetting_sSaveGameCorrupt);
}

// @f3 0x00cc6c20
// name: invented. Start-up code: registers the setting "sHealth".
#include <stdlib.h>

namespace f3m_00cc6c20 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f631d0;
void __cdecl DestroySetting_sHealth();
}

void __cdecl InitSetting_sHealth()
{
    f3m_00cc6c20::DAT_00f631d0.Setting::Setting();
    atexit(f3m_00cc6c20::DestroySetting_sHealth);
}

// @f3 0x00ccd580
// name: invented. Start-up code: registers the setting "sEyelidslight".
#include <stdlib.h>

namespace f3m_00ccd580 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63ef0;
void __cdecl FUN_00d92530();
}

void __cdecl InitSetting_sEyelidslight()
{
    f3m_00ccd580::DAT_00f63ef0.Setting::Setting();
    atexit(f3m_00ccd580::FUN_00d92530);
}

// @f3 0x00cde6d0
// name: invented. Start-up code: registers the setting "fTrackEyeZ".
#include <stdlib.h>

namespace f3m_00cde6d0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6581c;
void __cdecl DestroySetting_fTrackEyeZ();
}

void __cdecl InitSetting_fTrackEyeZ()
{
    f3m_00cde6d0::DAT_00f6581c.Setting::Setting();
    atexit(f3m_00cde6d0::DestroySetting_fTrackEyeZ);
}

// @f3 0x00cc8660
// name: invented. Start-up code: registers the setting "iHUDCompassIconBlinkMinDist".
#include <stdlib.h>

namespace f3m_00cc8660 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63518;
void __cdecl DestroySetting_iHUDCompassIconBlinkMinDist();
}

void __cdecl InitSetting_iHUDCompassIconBlinkMinDist()
{
    f3m_00cc8660::DAT_00f63518.Setting::Setting();
    atexit(f3m_00cc8660::DestroySetting_iHUDCompassIconBlinkMinDist);
}

// @f3 0x00ccdbe0
// name: invented. Start-up code: registers the setting "sNares".
#include <stdlib.h>

namespace f3m_00ccdbe0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63fbc;
void __cdecl DestroySetting_sNares();
}

void __cdecl InitSetting_sNares()
{
    f3m_00ccdbe0::DAT_00f63fbc.Setting::Setting();
    atexit(f3m_00ccdbe0::DestroySetting_sNares);
}

// @f3 0x00cc5a80
// name: invented. Start-up code: registers the setting "sComputersBack".
#include <stdlib.h>

namespace f3m_00cc5a80 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62f9c;
void __cdecl DestroySetting_sComputersBack();
}

void __cdecl InitSetting_sComputersBack()
{
    f3m_00cc5a80::DAT_00f62f9c.Setting::Setting();
    atexit(f3m_00cc5a80::DestroySetting_sComputersBack);
}

// @f3 0x00cc0b60
// name: invented. Start-up code: registers the setting "fMagicExplosionPowerMin".
#include <stdlib.h>

namespace f3m_00cc0b60 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62594;
void __cdecl DestroySetting_fMagicExplosionPowerMin();
}

void __cdecl InitSetting_fMagicExplosionPowerMin()
{
    f3m_00cc0b60::DAT_00f62594.Setting::Setting();
    atexit(f3m_00cc0b60::DestroySetting_fMagicExplosionPowerMin);
}

// @f3 0x00cd2680
// name: invented. Start-up code: registers the setting "sViewDistance".
#include <stdlib.h>

namespace f3m_00cd2680 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64910;
void __cdecl DestroySetting_sViewDistance();
}

void __cdecl InitSetting_sViewDistance()
{
    f3m_00cd2680::DAT_00f64910.Setting::Setting();
    atexit(f3m_00cd2680::DestroySetting_sViewDistance);
}

// @f3 0x00cc8a80
// name: invented. Start-up code: registers the setting "sVDSGManual".
#include <stdlib.h>

namespace f3m_00cc8a80 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6359c;
void __cdecl DestroySetting_sVDSGManual();
}

void __cdecl InitSetting_sVDSGManual()
{
    f3m_00cc8a80::DAT_00f6359c.Setting::Setting();
    atexit(f3m_00cc8a80::DestroySetting_sVDSGManual);
}

// @f3 0x00cc2a80
// name: invented. Start-up code: registers the setting "fShockBoltsLength".
#include <stdlib.h>

namespace f3m_00cc2a80 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62978;
void __cdecl DestroySetting_fShockBoltsLength();
}

void __cdecl InitSetting_fShockBoltsLength()
{
    f3m_00cc2a80::DAT_00f62978.Setting::Setting();
    atexit(f3m_00cc2a80::DestroySetting_fShockBoltsLength);
}

// @f3 0x00cd1840
// name: invented. Start-up code: registers the setting "sNoSleepTakingHealthDamage".
#include <stdlib.h>

namespace f3m_00cd1840 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64748;
void __cdecl DestroySetting_sNoSleepTakingHealthDamage();
}

void __cdecl InitSetting_sNoSleepTakingHealthDamage()
{
    f3m_00cd1840::DAT_00f64748.Setting::Setting();
    atexit(f3m_00cd1840::DestroySetting_sNoSleepTakingHealthDamage);
}

// @f3 0x00cc5900
// name: invented. Start-up code: registers the setting "sNumberAbbrev".
#include <stdlib.h>

namespace f3m_00cc5900 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62f6c;
void __cdecl DestroySetting_sNumberAbbrev();
}

void __cdecl InitSetting_sNumberAbbrev()
{
    f3m_00cc5900::DAT_00f62f6c.Setting::Setting();
    atexit(f3m_00cc5900::DestroySetting_sNumberAbbrev);
}

// @f3 0x00cd83c0
// name: invented. Start-up code: registers the setting "sNoMoreFollowers".
#include <stdlib.h>

namespace f3m_00cd83c0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f65468;
void __cdecl DestroySetting_sNoMoreFollowers();
}

void __cdecl InitSetting_sNoMoreFollowers()
{
    f3m_00cd83c0::DAT_00f65468.Setting::Setting();
    atexit(f3m_00cd83c0::DestroySetting_sNoMoreFollowers);
}

// @f3 0x00cca100
// name: invented. Start-up code: registers the setting "sImageNote".
#include <stdlib.h>

namespace f3m_00cca100 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6386c;
void __cdecl DestroySetting_sImageNote();
}

void __cdecl InitSetting_sImageNote()
{
    f3m_00cca100::DAT_00f6386c.Setting::Setting();
    atexit(f3m_00cca100::DestroySetting_sImageNote);
}

// @f3 0x00cc7940
// name: invented. Start-up code: registers the setting "sExplosive".
#include <stdlib.h>

namespace f3m_00cc7940 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63374;
void __cdecl DestroySetting_sExplosive();
}

void __cdecl InitSetting_sExplosive()
{
    f3m_00cc7940::DAT_00f63374.Setting::Setting();
    atexit(f3m_00cc7940::DestroySetting_sExplosive);
}

// @f3 0x00ccb7e0
// name: invented. Start-up code: registers the setting "sChin".
#include <stdlib.h>
namespace f3m_00ccb7e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63b3c;
void __cdecl DestroySetting_sChin();
}

void __cdecl InitSetting_sChin()
{
    using namespace f3m_00ccb7e0;
    DAT_00f63b3c.Setting::Setting();
    atexit(DestroySetting_sChin);
}

// @f3 0x00cc0620
// name: invented. Start-up code: registers the setting "fMagicSpellLevelMasterMin".
#include <stdlib.h>
namespace f3m_00cc0620 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f624ec;
void __cdecl DestroySetting_fMagicSpellLevelMasterMin();
}

void __cdecl InitSetting_fMagicSpellLevelMasterMin()
{
    using namespace f3m_00cc0620;
    DAT_00f624ec.Setting::Setting();
    atexit(DestroySetting_fMagicSpellLevelMasterMin);
}

// @f3 0x00cd3a00
// name: invented. Start-up code: registers the setting "sStats".
#include <stdlib.h>

namespace f3m_00cd3a00 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64b80;
void __cdecl DestroySetting_sStats();
}

void __cdecl InitSetting_sStats()
{
    f3m_00cd3a00::DAT_00f64b80.Setting::Setting();
    atexit(f3m_00cd3a00::DestroySetting_sStats);
}

// @f3 0x00cd3f40
// name: invented. Start-up code: registers the setting "sStatsRADAbbrev".
#include <stdlib.h>

namespace f3m_00cd3f40 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64c28;
void __cdecl DestroySetting_sStatsRADAbbrev();
}

void __cdecl InitSetting_sStatsRADAbbrev()
{
    f3m_00cd3f40::DAT_00f64c28.Setting::Setting();
    atexit(f3m_00cd3f40::DestroySetting_sStatsRADAbbrev);
}

// @f3 0x00cd59e0
// name: invented. Start-up code: registers the setting "sOutOfLockpicks".
#include <stdlib.h>

namespace f3m_00cd59e0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64f7c;
void __cdecl DestroySetting_sOutOfLockpicks();
}

void __cdecl InitSetting_sOutOfLockpicks()
{
    f3m_00cd59e0::DAT_00f64f7c.Setting::Setting();
    atexit(f3m_00cd59e0::DestroySetting_sOutOfLockpicks);
}

// @f3 0x00cc9080
// name: invented. Start-up code: registers the setting "sInventoryRepair".
#include <stdlib.h>

namespace f3m_00cc9080 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6365c;
void __cdecl DestroySetting_sInventoryRepair();
}

void __cdecl InitSetting_sInventoryRepair()
{
    f3m_00cc9080::DAT_00f6365c.Setting::Setting();
    atexit(f3m_00cc9080::DestroySetting_sInventoryRepair);
}

// @f3 0x00cd3100
// name: invented. Start-up code: registers the setting "sNoSaves".
#include <stdlib.h>

namespace f3m_00cd3100 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64a60;
void __cdecl DestroySetting_sNoSaves();
}

void __cdecl InitSetting_sNoSaves()
{
    f3m_00cd3100::DAT_00f64a60.Setting::Setting();
    atexit(f3m_00cd3100::DestroySetting_sNoSaves);
}

// @f3 0x00cce000
// name: invented. Start-up code: registers the setting "sHairColor7".
#include <stdlib.h>

namespace f3m_00cce000 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64040;
void __cdecl DestroySetting_sHairColor7();
}

void __cdecl InitSetting_sHairColor7()
{
    f3m_00cce000::DAT_00f64040.Setting::Setting();
    atexit(f3m_00cce000::DestroySetting_sHairColor7);
}

// @f3 0x00cd2860
// name: invented. Start-up code: registers the setting "sStartNewGame".
#include <stdlib.h>

namespace f3m_00cd2860 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6494c;
void __cdecl DestroySetting_sStartNewGame();
}

void __cdecl InitSetting_sStartNewGame()
{
    f3m_00cd2860::DAT_00f6494c.Setting::Setting();
    atexit(f3m_00cd2860::DestroySetting_sStartNewGame);
}

// @f3 0x00cc5420
// name: invented. Start-up code: registers the setting "sOfferRefused".
#include <stdlib.h>

namespace f3m_00cc5420 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62ed0;
void __cdecl DestroySetting_sOfferRefused();
}

void __cdecl InitSetting_sOfferRefused()
{
    f3m_00cc5420::DAT_00f62ed0.Setting::Setting();
    atexit(f3m_00cc5420::DestroySetting_sOfferRefused);
}

// @f3 0x00cd8c60
// name: invented. Start-up code: registers the setting "sMiscPlayerDeadMenuOption".
#include <stdlib.h>

namespace f3m_00cd8c60 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6557c;
void __cdecl DestroySetting_sMiscPlayerDeadMenuOption();
}

void __cdecl InitSetting_sMiscPlayerDeadMenuOption()
{
    f3m_00cd8c60::DAT_00f6557c.Setting::Setting();
    atexit(f3m_00cd8c60::DestroySetting_sMiscPlayerDeadMenuOption);
}

// @f3 0x00cd7a60
// name: invented. Start-up code: registers the setting "sAreaText".
#include <stdlib.h>

namespace f3m_00cd7a60 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6533c;
void __cdecl DestroySetting_sAreaText();
}

void __cdecl InitSetting_sAreaText()
{
    f3m_00cd7a60::DAT_00f6533c.Setting::Setting();
    atexit(f3m_00cd7a60::DestroySetting_sAreaText);
}

// @f3 0x00cc3920
// name: invented. Start-up code: registers the setting "fAbsorbGlowColorB".
#include <stdlib.h>

namespace f3m_00cc3920 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62b4c;
void __cdecl DestroySetting_fAbsorbGlowColorB();
}

void __cdecl InitSetting_fAbsorbGlowColorB()
{
    f3m_00cc3920::DAT_00f62b4c.Setting::Setting();
    atexit(f3m_00cc3920::DestroySetting_fAbsorbGlowColorB);
}

// @f3 0x00cca7c0
// name: invented. Start-up code: registers the setting "fWorldPlayerCursorMaxSize".
#include <stdlib.h>

namespace f3m_00cca7c0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63944;
void __cdecl DestroySetting_fWorldPlayerCursorMaxSize();
}

void __cdecl InitSetting_fWorldPlayerCursorMaxSize()
{
    f3m_00cca7c0::DAT_00f63944.Setting::Setting();
    atexit(f3m_00cca7c0::DestroySetting_fWorldPlayerCursorMaxSize);
}

// @f3 0x00cd7fa0
// name: invented. Start-up code: registers the setting "sNoTalkFleeing".
#include <stdlib.h>

namespace f3m_00cd7fa0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f653e4;
void __cdecl DestroySetting_sNoTalkFleeing();
}

void __cdecl InitSetting_sNoTalkFleeing()
{
    f3m_00cd7fa0::DAT_00f653e4.Setting::Setting();
    atexit(f3m_00cd7fa0::DestroySetting_sNoTalkFleeing);
}

// @f3 0x00cd4d20
// name: invented. Start-up code: registers the setting "sWeaponBreak".
#include <stdlib.h>

namespace f3m_00cd4d20 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64de4;
void __cdecl DestroySetting_sWeaponBreak();
}

void __cdecl InitSetting_sWeaponBreak()
{
    f3m_00cd4d20::DAT_00f64de4.Setting::Setting();
    atexit(f3m_00cd4d20::DestroySetting_sWeaponBreak);
}

// @f3 0x00cc4460
// name: invented. Start-up code: registers the setting "sFor".
#include <stdlib.h>

namespace f3m_00cc4460 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62cd8;
void __cdecl DestroySetting_sFor();
}

void __cdecl InitSetting_sFor()
{
    f3m_00cc4460::DAT_00f62cd8.Setting::Setting();
    atexit(f3m_00cc4460::DestroySetting_sFor);
}

// @f3 0x00cd0a00
// name: invented. Start-up code: registers the setting "sRSMToneOption23".
#include <stdlib.h>

namespace f3m_00cd0a00 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64580;
void __cdecl DestroySetting_sRSMToneOption23();
}

void __cdecl InitSetting_sRSMToneOption23()
{
    f3m_00cd0a00::DAT_00f64580.Setting::Setting();
    atexit(f3m_00cd0a00::DestroySetting_sRSMToneOption23);
}

// @f3 0x00cd22c0
// name: invented. Start-up code: registers the setting "sSaveOnRest".
#include <stdlib.h>

namespace f3m_00cd22c0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64898;
void __cdecl DestroySetting_sSaveOnRest();
}

void __cdecl InitSetting_sSaveOnRest()
{
    f3m_00cd22c0::DAT_00f64898.Setting::Setting();
    atexit(f3m_00cd22c0::DestroySetting_sSaveOnRest);
}

// @f3 0x00cca3a0
// name: invented. Start-up code: registers the setting "sMakeActiveQuest".
#include <stdlib.h>

namespace f3m_00cca3a0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f638c0;
void __cdecl DestroySetting_sMakeActiveQuest();
}

void __cdecl InitSetting_sMakeActiveQuest()
{
    f3m_00cca3a0::DAT_00f638c0.Setting::Setting();
    atexit(f3m_00cca3a0::DestroySetting_sMakeActiveQuest);
}

// @f3 0x00cdef70
// name: invented. Start-up code: registers the setting "fEyePitchMaxOffsetEmotionNeutral".
#include <stdlib.h>

namespace f3m_00cdef70 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f65930;
void __cdecl DestroySetting_fEyePitchMaxOffsetEmotionNeutral();
}

void __cdecl InitSetting_fEyePitchMaxOffsetEmotionNeutral()
{
    f3m_00cdef70::DAT_00f65930.Setting::Setting();
    atexit(f3m_00cdef70::DestroySetting_fEyePitchMaxOffsetEmotionNeutral);
}

// @f3 0x00ccb2a0
// name: invented. Start-up code: registers the setting "sGender".
#include <stdlib.h>

namespace f3m_00ccb2a0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63a94;
void __cdecl DestroySetting_sGender();
}

void __cdecl InitSetting_sGender()
{
    f3m_00ccb2a0::DAT_00f63a94.Setting::Setting();
    atexit(f3m_00ccb2a0::DestroySetting_sGender);
}

// @f3 0x00cd8de0
// name: invented. Start-up code: registers the setting "sRadiationIncrease".
#include <stdlib.h>

namespace f3m_00cd8de0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f655ac;
void __cdecl DestroySetting_sRadiationIncrease();
}

void __cdecl InitSetting_sRadiationIncrease()
{
    f3m_00cd8de0::DAT_00f655ac.Setting::Setting();
    atexit(f3m_00cd8de0::DestroySetting_sRadiationIncrease);
}

// @f3 0x00cd4a80
// name: invented. Start-up code: registers the setting "fVATSCamZoomInTime".
#include <stdlib.h>

namespace f3m_00cd4a80 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64d90;
void __cdecl DestroySetting_fVATSCamZoomInTime();
}

void __cdecl InitSetting_fVATSCamZoomInTime()
{
    f3m_00cd4a80::DAT_00f64d90.Setting::Setting();
    atexit(f3m_00cd4a80::DestroySetting_fVATSCamZoomInTime);
}

// @f3 0x00cd38e0
// name: invented. Start-up code: registers the setting "sObjectLODFade".
#include <stdlib.h>

namespace f3m_00cd38e0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64b5c;
void __cdecl DestroySetting_sObjectLODFade();
}

void __cdecl InitSetting_sObjectLODFade()
{
    f3m_00cd38e0::DAT_00f64b5c.Setting::Setting();
    atexit(f3m_00cd38e0::DestroySetting_sObjectLODFade);
}

// @f3 0x00cd4300
// name: invented. Start-up code: registers the setting "sStatsLimbs".
#include <stdlib.h>

namespace f3m_00cd4300 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64ca0;
void __cdecl DestroySetting_sStatsLimbs();
}

void __cdecl InitSetting_sStatsLimbs()
{
    f3m_00cd4300::DAT_00f64ca0.Setting::Setting();
    atexit(f3m_00cd4300::DestroySetting_sStatsLimbs);
}

// @f3 0x00cc3e60
// name: invented. Start-up code: registers the setting "fMagicMedicineSkillMult".
#include <stdlib.h>

namespace f3m_00cc3e60 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62bf4;
void __cdecl DestroySetting_fMagicMedicineSkillMult();
}

void __cdecl InitSetting_fMagicMedicineSkillMult()
{
    f3m_00cc3e60::DAT_00f62bf4.Setting::Setting();
    atexit(f3m_00cc3e60::DestroySetting_fMagicMedicineSkillMult);
}

// @f3 0x00ccf920
// name: invented. Start-up code: registers the setting "sRSMShapeOption22".
#include <stdlib.h>

namespace f3m_00ccf920 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64364;
void __cdecl DestroySetting_sRSMShapeOption22();
}

void __cdecl InitSetting_sRSMShapeOption22()
{
    f3m_00ccf920::DAT_00f64364.Setting::Setting();
    atexit(f3m_00ccf920::DestroySetting_sRSMShapeOption22);
}

// @f3 0x00cd36a0
// name: invented. Start-up code: registers the setting "iAttractModeIdleTime".
#include <stdlib.h>

namespace f3m_00cd36a0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64b14;
void __cdecl DestroySetting_iAttractModeIdleTime();
}

void __cdecl InitSetting_iAttractModeIdleTime()
{
    f3m_00cd36a0::DAT_00f64b14.Setting::Setting();
    atexit(f3m_00cd36a0::DestroySetting_iAttractModeIdleTime);
}

// @f3 0x00cd2f80
// name: invented. Start-up code: registers the setting "sConfirmSave".
#include <stdlib.h>

namespace f3m_00cd2f80 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64a30;
void __cdecl DestroySetting_sConfirmSave();
}

void __cdecl InitSetting_sConfirmSave()
{
    f3m_00cd2f80::DAT_00f64a30.Setting::Setting();
    atexit(f3m_00cd2f80::DestroySetting_sConfirmSave);
}

// @f3 0x00ccf200
// name: invented. Start-up code: registers the setting "sRSMShapeOption02".
#include <stdlib.h>

namespace f3m_00ccf200 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64280;
void __cdecl DestroySetting_sRSMShapeOption02();
}

void __cdecl InitSetting_sRSMShapeOption02()
{
    f3m_00ccf200::DAT_00f64280.Setting::Setting();
    atexit(f3m_00ccf200::DestroySetting_sRSMShapeOption02);
}

// @f3 0x00cc1940
// name: invented. Start-up code: registers the setting "fMagicSunDamageScreenGlowMult".
#include <stdlib.h>

namespace f3m_00cc1940 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62750;
void __cdecl DestroySetting_fMagicSunDamageScreenGlowMult();
}

void __cdecl InitSetting_fMagicSunDamageScreenGlowMult()
{
    f3m_00cc1940::DAT_00f62750.Setting::Setting();
    atexit(f3m_00cc1940::DestroySetting_fMagicSunDamageScreenGlowMult);
}

// @f3 0x00cd1300
// name: invented. Start-up code: registers the setting "sNoWaitInJail".
#include <stdlib.h>

namespace f3m_00cd1300 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f646a0;
void __cdecl DestroySetting_sNoWaitInJail();
}

void __cdecl InitSetting_sNoWaitInJail()
{
    f3m_00cd1300::DAT_00f646a0.Setting::Setting();
    atexit(f3m_00cd1300::DestroySetting_sNoWaitInJail);
}

// @f3 0x00cd1c60
// name: invented. Start-up code: registers the setting "sDisplay".
#include <stdlib.h>

namespace f3m_00cd1c60 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f647cc;
void __cdecl DestroySetting_sDisplay();
}

void __cdecl InitSetting_sDisplay()
{
    f3m_00cd1c60::DAT_00f647cc.Setting::Setting();
    atexit(f3m_00cd1c60::DestroySetting_sDisplay);
}

// @f3 0x00cc9e60
// name: invented. Start-up code: registers the setting "sMapMarkerAdded".
#include <stdlib.h>

namespace f3m_00cc9e60 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63818;
void __cdecl DestroySetting_sMapMarkerAdded();
}

void __cdecl InitSetting_sMapMarkerAdded()
{
    f3m_00cc9e60::DAT_00f63818.Setting::Setting();
    atexit(f3m_00cc9e60::DestroySetting_sMapMarkerAdded);
}

// @f3 0x00cc8f00
// name: invented. Start-up code: registers the setting "sInventoryQuantity".
#include <stdlib.h>

namespace f3m_00cc8f00 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6362c;
void __cdecl DestroySetting_sInventoryQuantity();
}

void __cdecl InitSetting_sInventoryQuantity()
{
    f3m_00cc8f00::DAT_00f6362c.Setting::Setting();
    atexit(f3m_00cc8f00::DestroySetting_sInventoryQuantity);
}

// @f3 0x00cc2420
// name: invented. Start-up code: registers the setting "fMagicTelekinesiDistanceMult".
#include <stdlib.h>

namespace f3m_00cc2420 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f628ac;
void __cdecl DestroySetting_fMagicTelekinesiDistanceMult();
}

void __cdecl InitSetting_fMagicTelekinesiDistanceMult()
{
    f3m_00cc2420::DAT_00f628ac.Setting::Setting();
    atexit(f3m_00cc2420::DestroySetting_fMagicTelekinesiDistanceMult);
}

// @f3 0x00cc3380
// name: invented. Start-up code: registers the setting "fSubSegmentVariance".
#include <stdlib.h>

namespace f3m_00cc3380 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62a98;
void __cdecl DestroySetting_fSubSegmentVariance();
}

void __cdecl InitSetting_fSubSegmentVariance()
{
    f3m_00cc3380::DAT_00f62a98.Setting::Setting();
    atexit(f3m_00cc3380::DestroySetting_fSubSegmentVariance);
}

// @f3 0x00ccabe0
// name: invented. Start-up code: registers the setting "sFemale".
#include <stdlib.h>

namespace f3m_00ccabe0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f639bc;
void __cdecl DestroySetting_sFemale();
}

void __cdecl InitSetting_sFemale()
{
    f3m_00ccabe0::DAT_00f639bc.Setting::Setting();
    atexit(f3m_00ccabe0::DestroySetting_sFemale);
}

// @f3 0x00cc6140
// name: invented. Start-up code: registers the setting "sHackingIntro13".
#include <stdlib.h>

namespace f3m_00cc6140 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63074;
void __cdecl DestroySetting_sHackingIntro13();
}

void __cdecl InitSetting_sHackingIntro13()
{
    f3m_00cc6140::DAT_00f63074.Setting::Setting();
    atexit(f3m_00cc6140::DestroySetting_sHackingIntro13);
}

// @f3 0x00cde020
// name: invented. Start-up code: registers the setting "sBrainDamagedByPlayerIcon".
#include <stdlib.h>

namespace f3m_00cde020 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f65774;
void __cdecl DestroySetting_sBrainDamagedByPlayerIcon();
}

void __cdecl InitSetting_sBrainDamagedByPlayerIcon()
{
    f3m_00cde020::DAT_00f65774.Setting::Setting();
    atexit(f3m_00cde020::DestroySetting_sBrainDamagedByPlayerIcon);
}

// @f3 0x00cc26c0
// name: invented. Start-up code: registers the setting "fMagicLevelMagnitudeMult".
#include <stdlib.h>

namespace f3m_00cc26c0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62900;
void __cdecl DestroySetting_fMagicLevelMagnitudeMult();
}

void __cdecl InitSetting_fMagicLevelMagnitudeMult()
{
    f3m_00cc26c0::DAT_00f62900.Setting::Setting();
    atexit(f3m_00cc26c0::DestroySetting_fMagicLevelMagnitudeMult);
}

// @f3 0x00cc3500
// name: invented. Start-up code: registers the setting "fAbsorbBoltsRadiusStrength".
#include <stdlib.h>

namespace f3m_00cc3500 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62ac8;
void __cdecl DestroySetting_fAbsorbBoltsRadiusStrength();
}

void __cdecl InitSetting_fAbsorbBoltsRadiusStrength()
{
    f3m_00cc3500::DAT_00f62ac8.Setting::Setting();
    atexit(f3m_00cc3500::DestroySetting_fAbsorbBoltsRadiusStrength);
}

// @f3 0x00cd5740
// name: invented. Start-up code: registers the setting "sOpenWithKey".
#include <stdlib.h>

namespace f3m_00cd5740 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64f28;
void __cdecl DestroySetting_sOpenWithKey();
}

void __cdecl InitSetting_sOpenWithKey()
{
    f3m_00cd5740::DAT_00f64f28.Setting::Setting();
    atexit(f3m_00cd5740::DestroySetting_sOpenWithKey);
}

// @f3 0x00cd1cc0
// name: invented. Start-up code: registers the setting "sAudio".
#include <stdlib.h>

namespace f3m_00cd1cc0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f647d8;
void __cdecl DestroySetting_sAudio();
}

void __cdecl InitSetting_sAudio()
{
    f3m_00cd1cc0::DAT_00f647d8.Setting::Setting();
    atexit(f3m_00cd1cc0::DestroySetting_sAudio);
}

// @f3 0x00ccc560
// name: invented. Start-up code: registers the setting "sForeheadtall".
#include <stdlib.h>

namespace f3m_00ccc560 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63cec;
void __cdecl DestroySetting_sForeheadtall();
}

void __cdecl InitSetting_sForeheadtall()
{
    f3m_00ccc560::DAT_00f63cec.Setting::Setting();
    atexit(f3m_00ccc560::DestroySetting_sForeheadtall);
}

// @f3 0x00cd3460
// name: invented. Start-up code: registers the setting "sNormal".
#include <stdlib.h>

namespace f3m_00cd3460 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64acc;
void __cdecl DestroySetting_sNormal();
}

void __cdecl InitSetting_sNormal()
{
    f3m_00cd3460::DAT_00f64acc.Setting::Setting();
    atexit(f3m_00cd3460::DestroySetting_sNormal);
}

// @f3 0x00cc6e60
// name: invented. Start-up code: registers the setting "sAlreadyPlacedMine".
#include <stdlib.h>

namespace f3m_00cc6e60 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63218;
void __cdecl DestroySetting_sAlreadyPlacedMine();
}

void __cdecl InitSetting_sAlreadyPlacedMine()
{
    f3m_00cc6e60::DAT_00f63218.Setting::Setting();
    atexit(f3m_00cc6e60::DestroySetting_sAlreadyPlacedMine);
}

// @f3 0x00cc2540
// name: invented. Start-up code: registers the setting "iMagicMaxPotionsApprentice".
#include <stdlib.h>

namespace f3m_00cc2540 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f628d0;
void __cdecl DestroySetting_iMagicMaxPotionsApprentice();
}

void __cdecl InitSetting_iMagicMaxPotionsApprentice()
{
    f3m_00cc2540::DAT_00f628d0.Setting::Setting();
    atexit(f3m_00cc2540::DestroySetting_iMagicMaxPotionsApprentice);
}

// @f3 0x00cd6c80
// name: invented. Start-up code: registers the setting "sDeviceRemoved".
#include <stdlib.h>

namespace f3m_00cd6c80 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f65180;
void __cdecl DestroySetting_sDeviceRemoved();
}

void __cdecl InitSetting_sDeviceRemoved()
{
    f3m_00cd6c80::DAT_00f65180.Setting::Setting();
    atexit(f3m_00cd6c80::DestroySetting_sDeviceRemoved);
}

// @f3 0x00cc87e0
// name: invented. Start-up code: registers the setting "iHUDCompassIconBlinkThresholdBlinkTime".
#include <stdlib.h>

namespace f3m_00cc87e0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63548;
void __cdecl DestroySetting_iHUDCompassIconBlinkThresholdBlinkTime();
}

void __cdecl InitSetting_iHUDCompassIconBlinkThresholdBlinkTime()
{
    f3m_00cc87e0::DAT_00f63548.Setting::Setting();
    atexit(f3m_00cc87e0::DestroySetting_iHUDCompassIconBlinkThresholdBlinkTime);
}

// @f3 0x00cc5180
// name: invented. Start-up code: registers the setting "sEnterName".
#include <stdlib.h>

namespace f3m_00cc5180 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62e7c;
void __cdecl DestroySetting_sEnterName();
}

void __cdecl InitSetting_sEnterName()
{
    f3m_00cc5180::DAT_00f62e7c.Setting::Setting();
    atexit(f3m_00cc5180::DestroySetting_sEnterName);
}

// @f3 0x00ccae20
// name: invented. Start-up code: registers the setting "sNPCModelFemale".
#include <stdlib.h>

namespace f3m_00ccae20 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63a04;
void __cdecl DestroySetting_sNPCModelFemale();
}

void __cdecl InitSetting_sNPCModelFemale()
{
    f3m_00ccae20::DAT_00f63a04.Setting::Setting();
    atexit(f3m_00ccae20::DestroySetting_sNPCModelFemale);
}

// @f3 0x00cca640
// name: invented. Start-up code: registers the setting "fWorldMapMarkerMaxSize".
#include <stdlib.h>

namespace f3m_00cca640 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63914;
void __cdecl DestroySetting_fWorldMapMarkerMaxSize();
}

void __cdecl InitSetting_fWorldMapMarkerMaxSize()
{
    f3m_00cca640::DAT_00f63914.Setting::Setting();
    atexit(f3m_00cca640::DestroySetting_fWorldMapMarkerMaxSize);
}

// @f3 0x00cd3760
// name: invented. Start-up code: registers the setting "sGrassFade".
#include <stdlib.h>

namespace f3m_00cd3760 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64b2c;
void __cdecl DestroySetting_sGrassFade();
}

void __cdecl InitSetting_sGrassFade()
{
    f3m_00cd3760::DAT_00f64b2c.Setting::Setting();
    atexit(f3m_00cd3760::DestroySetting_sGrassFade);
}

// @f3 0x00cc6e00
// name: invented. Start-up code: registers the setting "sActiveMineDescription".
#include <stdlib.h>

namespace f3m_00cc6e00 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6320c;
void __cdecl DestroySetting_sActiveMineDescription();
}

void __cdecl InitSetting_sActiveMineDescription()
{
    f3m_00cc6e00::DAT_00f6320c.Setting::Setting();
    atexit(f3m_00cc6e00::DestroySetting_sActiveMineDescription);
}

// @f3 0x00cd0640
// name: invented. Start-up code: registers the setting "sRSMToneOption13".
#include <stdlib.h>

namespace f3m_00cd0640 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64508;
void __cdecl DestroySetting_sRSMToneOption13();
}

void __cdecl InitSetting_sRSMToneOption13()
{
    f3m_00cd0640::DAT_00f64508.Setting::Setting();
    atexit(f3m_00cd0640::DestroySetting_sRSMToneOption13);
}

// @f3 0x00cc05c0
// name: invented. Start-up code: registers the setting "fMagicSpellLevelExpertMin".
#include <stdlib.h>

namespace f3m_00cc05c0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f624e0;
void __cdecl DestroySetting_fMagicSpellLevelExpertMin();
}

void __cdecl InitSetting_fMagicSpellLevelExpertMin()
{
    f3m_00cc05c0::DAT_00f624e0.Setting::Setting();
    atexit(f3m_00cc05c0::DestroySetting_fMagicSpellLevelExpertMin);
}

// @f3 0x00ccb9c0
// name: invented. Start-up code: registers the setting "sGeneralSkin".
#include <stdlib.h>

namespace f3m_00ccb9c0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63b78;
void __cdecl DestroySetting_sGeneralSkin();
}

void __cdecl InitSetting_sGeneralSkin()
{
    f3m_00ccb9c0::DAT_00f63b78.Setting::Setting();
    atexit(f3m_00ccb9c0::DestroySetting_sGeneralSkin);
}

// @f3 0x00ccf320
// name: invented. Start-up code: registers the setting "sRSMShapeOption05".
#include <stdlib.h>

namespace f3m_00ccf320 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f642a4;
void __cdecl DestroySetting_sRSMShapeOption05();
}

void __cdecl InitSetting_sRSMShapeOption05()
{
    f3m_00ccf320::DAT_00f642a4.Setting::Setting();
    atexit(f3m_00ccf320::DestroySetting_sRSMShapeOption05);
}

// @f3 0x00cc8c00
// name: invented. Start-up code: registers the setting "sInventoryWeightUpper".
#include <stdlib.h>

namespace f3m_00cc8c00 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f635cc;
void __cdecl DestroySetting_sInventoryWeightUpper();
}

void __cdecl InitSetting_sInventoryWeightUpper()
{
    f3m_00cc8c00::DAT_00f635cc.Setting::Setting();
    atexit(f3m_00cc8c00::DestroySetting_sInventoryWeightUpper);
}

// @f3 0x00cca8e0
// name: invented. Start-up code: registers the setting "fLocalMapMarkerMinSize".
#include <stdlib.h>

namespace f3m_00cca8e0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63968;
void __cdecl DestroySetting_fLocalMapMarkerMinSize();
}

void __cdecl InitSetting_fLocalMapMarkerMinSize()
{
    f3m_00cca8e0::DAT_00f63968.Setting::Setting();
    atexit(f3m_00cca8e0::DestroySetting_fLocalMapMarkerMinSize);
}

// @f3 0x00cd1de0
// name: invented. Start-up code: registers the setting "sVideo".
#include <stdlib.h>

namespace f3m_00cd1de0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f647fc;
void __cdecl DestroySetting_sVideo();
}

void __cdecl InitSetting_sVideo()
{
    f3m_00cd1de0::DAT_00f647fc.Setting::Setting();
    atexit(f3m_00cd1de0::DestroySetting_sVideo);
}

// @f3 0x00cc3e00
// name: invented. Start-up code: registers the setting "fMagicMedicineSkillBase".
#include <stdlib.h>

namespace f3m_00cc3e00 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62be8;
void __cdecl DestroySetting_fMagicMedicineSkillBase();
}

void __cdecl InitSetting_fMagicMedicineSkillBase()
{
    f3m_00cc3e00::DAT_00f62be8.Setting::Setting();
    atexit(f3m_00cc3e00::DestroySetting_fMagicMedicineSkillBase);
}

// @f3 0x00cc3da0
// name: invented. Start-up code: registers the setting "fAddictionUsageMonitorThreshold".
#include <stdlib.h>

namespace f3m_00cc3da0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62bdc;
void __cdecl DestroySetting_fAddictionUsageMonitorThreshold();
}

void __cdecl InitSetting_fAddictionUsageMonitorThreshold()
{
    f3m_00cc3da0::DAT_00f62bdc.Setting::Setting();
    atexit(f3m_00cc3da0::DestroySetting_fAddictionUsageMonitorThreshold);
}

// @f3 0x00cc2660
// name: invented. Start-up code: registers the setting "iMagicMaxPotionsMaster".
#include <stdlib.h>

namespace f3m_00cc2660 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f628f4;
void __cdecl DestroySetting_iMagicMaxPotionsMaster();
}

void __cdecl InitSetting_iMagicMaxPotionsMaster()
{
    f3m_00cc2660::DAT_00f628f4.Setting::Setting();
    atexit(f3m_00cc2660::DestroySetting_iMagicMaxPotionsMaster);
}

// @f3 0x00ccce60
// name: invented. Start-up code: registers the setting "sNoseselliondown".
#include <stdlib.h>

namespace f3m_00ccce60 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63e0c;
void __cdecl DestroySetting_sNoseselliondown();
}

void __cdecl InitSetting_sNoseselliondown()
{
    f3m_00ccce60::DAT_00f63e0c.Setting::Setting();
    atexit(f3m_00ccce60::DestroySetting_sNoseselliondown);
}

// @f3 0x00cc31a0
// name: invented. Start-up code: registers the setting "fShockBranchBoltsRadius".
#include <stdlib.h>

namespace f3m_00cc31a0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62a5c;
void __cdecl DestroySetting_fShockBranchBoltsRadius();
}

void __cdecl InitSetting_fShockBranchBoltsRadius()
{
    f3m_00cc31a0::DAT_00f62a5c.Setting::Setting();
    atexit(f3m_00cc31a0::DestroySetting_fShockBranchBoltsRadius);
}

// @f3 0x00ccc020
// name: invented. Start-up code: registers the setting "sCheeksconcave".
#include <stdlib.h>

namespace f3m_00ccc020 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63c44;
void __cdecl DestroySetting_sCheeksconcave();
}

void __cdecl InitSetting_sCheeksconcave()
{
    f3m_00ccc020::DAT_00f63c44.Setting::Setting();
    atexit(f3m_00ccc020::DestroySetting_sCheeksconcave);
}

// @f3 0x00cc85a0
// name: invented. Start-up code: registers the setting "sBroken".
#include <stdlib.h>

namespace f3m_00cc85a0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63500;
void __cdecl DestroySetting_sBroken();
}

void __cdecl InitSetting_sBroken()
{
    f3m_00cc85a0::DAT_00f63500.Setting::Setting();
    atexit(f3m_00cc85a0::DestroySetting_sBroken);
}

// @f3 0x00ccd6a0
// name: invented. Start-up code: registers the setting "sEyeshadow".
#include <stdlib.h>

namespace f3m_00ccd6a0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63f14;
void __cdecl DestroySetting_sEyeshadow();
}

void __cdecl InitSetting_sEyeshadow()
{
    f3m_00ccd6a0::DAT_00f63f14.Setting::Setting();
    atexit(f3m_00ccd6a0::DestroySetting_sEyeshadow);
}

// @f3 0x00cc2900
// name: invented. Start-up code: registers the setting "fMagicTrackingLimitComplex".
#include <stdlib.h>

namespace f3m_00cc2900 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62948;
void __cdecl DestroySetting_fMagicTrackingLimitComplex();
}

void __cdecl InitSetting_fMagicTrackingLimitComplex()
{
    f3m_00cc2900::DAT_00f62948.Setting::Setting();
    atexit(f3m_00cc2900::DestroySetting_fMagicTrackingLimitComplex);
}

// @f3 0x00cc67a0
// name: invented. Start-up code: registers the setting "sHackingAccessing3".
#include <stdlib.h>

namespace f3m_00cc67a0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63140;
void __cdecl DestroySetting_sHackingAccessing3();
}

void __cdecl InitSetting_sHackingAccessing3()
{
    f3m_00cc67a0::DAT_00f63140.Setting::Setting();
    atexit(f3m_00cc67a0::DestroySetting_sHackingAccessing3);
}

// @f3 0x00cce720
// name: invented. Start-up code: registers the setting "iHairColor10".
#include <stdlib.h>

namespace f3m_00cce720 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64124;
void __cdecl DestroySetting_iHairColor10();
}

void __cdecl InitSetting_iHairColor10()
{
    f3m_00cce720::DAT_00f64124.Setting::Setting();
    atexit(f3m_00cce720::DestroySetting_iHairColor10);
}

// @f3 0x00cc0da0
// name: invented. Start-up code: registers the setting "fMagicExplosionIncorporealTime".
#include <stdlib.h>

namespace f3m_00cc0da0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f625dc;
void __cdecl DestroySetting_fMagicExplosionIncorporealTime();
}

void __cdecl InitSetting_fMagicExplosionIncorporealTime()
{
    f3m_00cc0da0::DAT_00f625dc.Setting::Setting();
    atexit(f3m_00cc0da0::DestroySetting_fMagicExplosionIncorporealTime);
}

// @f3 0x00cdda20
// name: invented. Start-up code: registers the setting "sLeftArmDamagedMessage".
#include <stdlib.h>

namespace f3m_00cdda20 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f656b4;
void __cdecl DestroySetting_sLeftArmDamagedMessage();
}

void __cdecl InitSetting_sLeftArmDamagedMessage()
{
    f3m_00cdda20::DAT_00f656b4.Setting::Setting();
    atexit(f3m_00cdda20::DestroySetting_sLeftArmDamagedMessage);
}

// @f3 0x00cc1460
// name: invented. Start-up code: registers the setting "fMagicArmorPenaltyMin".
#include <stdlib.h>

namespace f3m_00cc1460 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f626b4;
void __cdecl DestroySetting_fMagicArmorPenaltyMin();
}

void __cdecl InitSetting_fMagicArmorPenaltyMin()
{
    f3m_00cc1460::DAT_00f626b4.Setting::Setting();
    atexit(f3m_00cc1460::DestroySetting_fMagicArmorPenaltyMin);
}

// @f3 0x00cd4000
// name: invented. Start-up code: registers the setting "sStatsLVLAbbrev".
#include <stdlib.h>

namespace f3m_00cd4000 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64c40;
void __cdecl DestroySetting_sStatsLVLAbbrev();
}

void __cdecl InitSetting_sStatsLVLAbbrev()
{
    f3m_00cd4000::DAT_00f64c40.Setting::Setting();
    atexit(f3m_00cd4000::DestroySetting_sStatsLVLAbbrev);
}

// @f3 0x00cddba0
// name: invented. Start-up code: registers the setting "sLeftLegDamagedIcon".
#include <stdlib.h>

namespace f3m_00cddba0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f656e4;
void __cdecl DestroySetting_sLeftLegDamagedIcon();
}

void __cdecl InitSetting_sLeftLegDamagedIcon()
{
    f3m_00cddba0::DAT_00f656e4.Setting::Setting();
    atexit(f3m_00cddba0::DestroySetting_sLeftLegDamagedIcon);
}

// @f3 0x00ccfc80
// name: invented. Start-up code: registers the setting "sRSMShapeOption39".
#include <stdlib.h>

namespace f3m_00ccfc80 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f643d0;
void __cdecl DestroySetting_sRSMShapeOption39();
}

void __cdecl InitSetting_sRSMShapeOption39()
{
    f3m_00ccfc80::DAT_00f643d0.Setting::Setting();
    atexit(f3m_00ccfc80::DestroySetting_sRSMShapeOption39);
}

// @f3 0x00cc7ac0
// name: invented. Start-up code: registers the setting "sKarmaMajorGained".
#include <stdlib.h>

namespace f3m_00cc7ac0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f633a4;
void __cdecl DestroySetting_sKarmaMajorGained();
}

void __cdecl InitSetting_sKarmaMajorGained()
{
    f3m_00cc7ac0::DAT_00f633a4.Setting::Setting();
    atexit(f3m_00cc7ac0::DestroySetting_sKarmaMajorGained);
}

// @f3 0x00ccad60
// name: invented. Start-up code: registers the setting "sNPCModelBeast".
#include <stdlib.h>

namespace f3m_00ccad60 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f639ec;
void __cdecl DestroySetting_sNPCModelBeast();
}

void __cdecl InitSetting_sNPCModelBeast()
{
    f3m_00ccad60::DAT_00f639ec.Setting::Setting();
    atexit(f3m_00ccad60::DestroySetting_sNPCModelBeast);
}

// @f3 0x00cc9260
// name: invented. Start-up code: registers the setting "sInventoryEquip".
#include <stdlib.h>

namespace f3m_00cc9260 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63698;
void __cdecl DestroySetting_sInventoryEquip();
}

void __cdecl InitSetting_sInventoryEquip()
{
    f3m_00cc9260::DAT_00f63698.Setting::Setting();
    atexit(f3m_00cc9260::DestroySetting_sInventoryEquip);
}

// @f3 0x00cc1dc0
// name: invented. Start-up code: registers the setting "fMagicLightHeightOffset".
#include <stdlib.h>

namespace f3m_00cc1dc0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f627e0;
void __cdecl DestroySetting_fMagicLightHeightOffset();
}

void __cdecl InitSetting_fMagicLightHeightOffset()
{
    f3m_00cc1dc0::DAT_00f627e0.Setting::Setting();
    atexit(f3m_00cc1dc0::DestroySetting_fMagicLightHeightOffset);
}

// @f3 0x00ccad00
// name: invented. Start-up code: registers the setting "sConfirmChoice2".
#include <stdlib.h>

namespace f3m_00ccad00 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f639e0;
void __cdecl DestroySetting_sConfirmChoice2();
}

void __cdecl InitSetting_sConfirmChoice2()
{
    f3m_00ccad00::DAT_00f639e0.Setting::Setting();
    atexit(f3m_00ccad00::DestroySetting_sConfirmChoice2);
}

// @f3 0x00cd2f20
// name: invented. Start-up code: registers the setting "sConfirmLoad".
#include <stdlib.h>

namespace f3m_00cd2f20 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64a24;
void __cdecl DestroySetting_sConfirmLoad();
}

void __cdecl InitSetting_sConfirmLoad()
{
    f3m_00cd2f20::DAT_00f64a24.Setting::Setting();
    atexit(f3m_00cd2f20::DestroySetting_sConfirmLoad);
}

// @f3 0x00cc3860
// name: invented. Start-up code: registers the setting "fAbsorbGlowColorR".
#include <stdlib.h>

namespace f3m_00cc3860 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62b34;
void __cdecl DestroySetting_fAbsorbGlowColorR();
}

void __cdecl InitSetting_fAbsorbGlowColorR()
{
    f3m_00cc3860::DAT_00f62b34.Setting::Setting();
    atexit(f3m_00cc3860::DestroySetting_fAbsorbGlowColorR);
}

// @f3 0x00cd6f80
// name: invented. Start-up code: registers the setting "sRestartSignedOut".
#include <stdlib.h>

namespace f3m_00cd6f80 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f651e0;
void __cdecl DestroySetting_sRestartSignedOut();
}

void __cdecl InitSetting_sRestartSignedOut()
{
    f3m_00cd6f80::DAT_00f651e0.Setting::Setting();
    atexit(f3m_00cd6f80::DestroySetting_sRestartSignedOut);
}

// @f3 0x00cd0940
// name: invented. Start-up code: registers the setting "sRSMToneOption21".
#include <stdlib.h>

namespace f3m_00cd0940 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64568;
void __cdecl DestroySetting_sRSMToneOption21();
}

void __cdecl InitSetting_sRSMToneOption21()
{
    f3m_00cd0940::DAT_00f64568.Setting::Setting();
    atexit(f3m_00cd0940::DestroySetting_sRSMToneOption21);
}

// @f3 0x00cc10a0
// name: invented. Start-up code: registers the setting "fMagicCloudSpeedScale".
#include <stdlib.h>

namespace f3m_00cc10a0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6263c;
void __cdecl DestroySetting_fMagicCloudSpeedScale();
}

void __cdecl InitSetting_fMagicCloudSpeedScale()
{
    f3m_00cc10a0::DAT_00f6263c.Setting::Setting();
    atexit(f3m_00cc10a0::DestroySetting_fMagicCloudSpeedScale);
}

// @f3 0x00cd10c0
// name: invented. Start-up code: registers the setting "sWait".
#include <stdlib.h>

namespace f3m_00cd10c0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64658;
void __cdecl DestroySetting_sWait();
}

void __cdecl InitSetting_sWait()
{
    f3m_00cd10c0::DAT_00f64658.Setting::Setting();
    atexit(f3m_00cd10c0::DestroySetting_sWait);
}

// @f3 0x00cc73a0
// name: invented. Start-up code: registers the setting "sCantHotkeyItem".
#include <stdlib.h>

namespace f3m_00cc73a0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f632c0;
void __cdecl DestroySetting_sCantHotkeyItem();
}

void __cdecl InitSetting_sCantHotkeyItem()
{
    f3m_00cc73a0::DAT_00f632c0.Setting::Setting();
    atexit(f3m_00cc73a0::DestroySetting_sCantHotkeyItem);
}

// @f3 0x00cd4fc0
// name: invented. Start-up code: registers the setting "sAnimationCanNotEquipArmor".
#include <stdlib.h>

namespace f3m_00cd4fc0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64e38;
void __cdecl DestroySetting_sAnimationCanNotEquipArmor();
}

void __cdecl InitSetting_sAnimationCanNotEquipArmor()
{
    f3m_00cd4fc0::DAT_00f64e38.Setting::Setting();
    atexit(f3m_00cd4fc0::DestroySetting_sAnimationCanNotEquipArmor);
}

// @f3 0x00cd0c40
// name: invented. Start-up code: registers the setting "sRepair".
#include <stdlib.h>

namespace f3m_00cd0c40 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f645c8;
void __cdecl DestroySetting_sRepair();
}

void __cdecl InitSetting_sRepair()
{
    f3m_00cd0c40::DAT_00f645c8.Setting::Setting();
    atexit(f3m_00cd0c40::DestroySetting_sRepair);
}

// @f3 0x00cd6ce0
// name: invented. Start-up code: registers the setting "sNoDeviceSelected".
#include <stdlib.h>

namespace f3m_00cd6ce0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6518c;
void __cdecl DestroySetting_sNoDeviceSelected();
}

void __cdecl InitSetting_sNoDeviceSelected()
{
    f3m_00cd6ce0::DAT_00f6518c.Setting::Setting();
    atexit(f3m_00cd6ce0::DestroySetting_sNoDeviceSelected);
}

// @f3 0x00cc8000
// name: invented. Start-up code: registers the setting "fQuestCinematicCharacterFadeOut".
#include <stdlib.h>

namespace f3m_00cc8000 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6344c;
void __cdecl DestroySetting_fQuestCinematicCharacterFadeOut();
}

void __cdecl InitSetting_fQuestCinematicCharacterFadeOut()
{
    f3m_00cc8000::DAT_00f6344c.Setting::Setting();
    atexit(f3m_00cc8000::DestroySetting_fQuestCinematicCharacterFadeOut);
}

// @f3 0x00cd6200
// name: invented. Start-up code: registers the setting "sMenuDisplayNewSave".
#include <stdlib.h>

namespace f3m_00cd6200 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f65030;
void __cdecl DestroySetting_sMenuDisplayNewSave();
}

void __cdecl InitSetting_sMenuDisplayNewSave()
{
    f3m_00cd6200::DAT_00f65030.Setting::Setting();
    atexit(f3m_00cd6200::DestroySetting_sMenuDisplayNewSave);
}

// @f3 0x00cd3c40
// name: invented. Start-up code: registers the setting "sStatsSkills".
#include <stdlib.h>

namespace f3m_00cd3c40 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64bc8;
void __cdecl DestroySetting_sStatsSkills();
}

void __cdecl InitSetting_sStatsSkills()
{
    f3m_00cd3c40::DAT_00f64bc8.Setting::Setting();
    atexit(f3m_00cd3c40::DestroySetting_sStatsSkills);
}

// @f3 0x00cc2a20
// name: invented. Start-up code: registers the setting "fMagicTrackingMultFog".
#include <stdlib.h>

namespace f3m_00cc2a20 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6296c;
void __cdecl DestroySetting_fMagicTrackingMultFog();
}

void __cdecl InitSetting_fMagicTrackingMultFog()
{
    f3m_00cc2a20::DAT_00f6296c.Setting::Setting();
    atexit(f3m_00cc2a20::DestroySetting_fMagicTrackingMultFog);
}

// @f3 0x00cd5ce0
#include <stdlib.h>

namespace f3m_00cd5ce0 {
extern const char DAT_00df7ea4[];
struct InitTarget
{
    int unk00;
    void FUN_0043b7f0(const void* a1, int a2);
};
extern InitTarget DAT_0107329c;
void __cdecl FUN_00d90b70();
}

// pdb: `dynamic initializer for 'iSweetSpotLengthMaxVeryHard'' | MenuGamesettings.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_iSweetSpotLengthMaxVeryHard()
{
    f3m_00cd5ce0::DAT_0107329c.FUN_0043b7f0(f3m_00cd5ce0::DAT_00df7ea4, 25);
    atexit(f3m_00cd5ce0::FUN_00d90b70);
}

// @f3 0x00ccb060
// name: invented. Start-up code: registers the setting "sRace".
#include <stdlib.h>

namespace f3m_00ccb060 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63a4c;
void __cdecl DestroySetting_sRace();
}

void __cdecl InitSetting_sRace()
{
    f3m_00ccb060::DAT_00f63a4c.Setting::Setting();
    atexit(f3m_00ccb060::DestroySetting_sRace);
}

// @f3 0x00cd4900
// name: invented. Start-up code: registers the setting "sVatsTarget".
#include <stdlib.h>

namespace f3m_00cd4900 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64d60;
void __cdecl DestroySetting_sVatsTarget();
}

void __cdecl InitSetting_sVatsTarget()
{
    f3m_00cd4900::DAT_00f64d60.Setting::Setting();
    atexit(f3m_00cd4900::DestroySetting_sVatsTarget);
}

// @f3 0x00cd2620
// name: invented. Start-up code: registers the setting "sTextureSize".
#include <stdlib.h>

namespace f3m_00cd2620 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64904;
void __cdecl DestroySetting_sTextureSize();
}

void __cdecl InitSetting_sTextureSize()
{
    f3m_00cd2620::DAT_00f64904.Setting::Setting();
    atexit(f3m_00cd2620::DestroySetting_sTextureSize);
}

// @f3 0x00cd2740
// name: invented. Start-up code: registers the setting "sItemFade".
#include <stdlib.h>

namespace f3m_00cd2740 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64928;
void __cdecl DestroySetting_sItemFade();
}

void __cdecl InitSetting_sItemFade()
{
    f3m_00cd2740::DAT_00f64928.Setting::Setting();
    atexit(f3m_00cd2740::DestroySetting_sItemFade);
}

// @f3 0x00ccc260
// name: invented. Start-up code: registers the setting "sChinsmall".
#include <stdlib.h>

namespace f3m_00ccc260 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63c8c;
void __cdecl DestroySetting_sChinsmall();
}

void __cdecl InitSetting_sChinsmall()
{
    f3m_00ccc260::DAT_00f63c8c.Setting::Setting();
    atexit(f3m_00ccc260::DestroySetting_sChinsmall);
}

// @f3 0x00cd5de0
#include <stdlib.h>

namespace f3m_00cd5de0 {
extern const char DAT_00df7f90[];
struct InitTarget
{
    int unk00;
    void FUN_0043b7f0(const void* a1, int a2);
};
extern InitTarget DAT_0107332c;
void __cdecl FUN_00d90bf0();
}

// pdb: `dynamic initializer for 'iConcentricLengthMaxAverage'' | MenuGamesettings.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_iConcentricLengthMaxAverage()
{
    f3m_00cd5de0::DAT_0107332c.FUN_0043b7f0(f3m_00cd5de0::DAT_00df7f90, 200);
    atexit(f3m_00cd5de0::FUN_00d90bf0);
}

// @f3 0x00cd2ec0
// name: invented. Start-up code: registers the setting "sConfirmContinue".
#include <stdlib.h>

namespace f3m_00cd2ec0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64a18;
void __cdecl DestroySetting_sConfirmContinue();
}

void __cdecl InitSetting_sConfirmContinue()
{
    f3m_00cd2ec0::DAT_00f64a18.Setting::Setting();
    atexit(f3m_00cd2ec0::DestroySetting_sConfirmContinue);
}

// @f3 0x00cd41e0
// name: invented. Start-up code: registers the setting "sAlignEvil".
#include <stdlib.h>

namespace f3m_00cd41e0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64c7c;
void __cdecl DestroySetting_sAlignEvil();
}

void __cdecl InitSetting_sAlignEvil()
{
    f3m_00cd41e0::DAT_00f64c7c.Setting::Setting();
    atexit(f3m_00cd41e0::DestroySetting_sAlignEvil);
}

// @f3 0x00cd3280
// name: invented. Start-up code: registers the setting "sButton".
#include <stdlib.h>

namespace f3m_00cd3280 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64a90;
void __cdecl DestroySetting_sButton();
}

void __cdecl InitSetting_sButton()
{
    f3m_00cd3280::DAT_00f64a90.Setting::Setting();
    atexit(f3m_00cd3280::DestroySetting_sButton);
}

// @f3 0x00cc2300
// name: invented. Start-up code: registers the setting "fMagicTelekinesisComplexObjectDamping".
#include <stdlib.h>

namespace f3m_00cc2300 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62888;
void __cdecl DestroySetting_fMagicTelekinesisComplexObjectDamping();
}

void __cdecl InitSetting_fMagicTelekinesisComplexObjectDamping()
{
    f3m_00cc2300::DAT_00f62888.Setting::Setting();
    atexit(f3m_00cc2300::DestroySetting_fMagicTelekinesisComplexObjectDamping);
}

// @f3 0x00cd0ee0
// name: invented. Start-up code: registers the setting "sNoSpareParts".
#include <stdlib.h>

namespace f3m_00cd0ee0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6461c;
void __cdecl DestroySetting_sNoSpareParts();
}

void __cdecl InitSetting_sNoSpareParts()
{
    f3m_00cd0ee0::DAT_00f6461c.Setting::Setting();
    atexit(f3m_00cd0ee0::DestroySetting_sNoSpareParts);
}

// @f3 0x00cc69e0
// name: invented. Start-up code: registers the setting "iHackingMinWords".
#include <stdlib.h>

namespace f3m_00cc69e0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63188;
void __cdecl DestroySetting_iHackingMinWords();
}

void __cdecl InitSetting_iHackingMinWords()
{
    f3m_00cc69e0::DAT_00f63188.Setting::Setting();
    atexit(f3m_00cc69e0::DestroySetting_iHackingMinWords);
}

// @f3 0x00cd8f00
// name: invented. Start-up code: registers the setting "sRadiationNotSick".
#include <stdlib.h>

namespace f3m_00cd8f00 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f655d0;
void __cdecl DestroySetting_sRadiationNotSick();
}

void __cdecl InitSetting_sRadiationNotSick()
{
    f3m_00cd8f00::DAT_00f655d0.Setting::Setting();
    atexit(f3m_00cd8f00::DestroySetting_sRadiationNotSick);
}

// @f3 0x00cd6bc0
// name: invented. Start-up code: registers the setting "sSaveFailed".
#include <stdlib.h>

namespace f3m_00cd6bc0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f65168;
void __cdecl DestroySetting_sSaveFailed();
}

void __cdecl InitSetting_sSaveFailed()
{
    f3m_00cd6bc0::DAT_00f65168.Setting::Setting();
    atexit(f3m_00cd6bc0::DestroySetting_sSaveFailed);
}

// @f3 0x00cc0320
// name: invented. Start-up code: registers the setting "fMagicRangeTargetCostMult".
#include <stdlib.h>

namespace f3m_00cc0320 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6248c;
void __cdecl DestroySetting_fMagicRangeTargetCostMult();
}

void __cdecl InitSetting_fMagicRangeTargetCostMult()
{
    f3m_00cc0320::DAT_00f6248c.Setting::Setting();
    atexit(f3m_00cc0320::DestroySetting_fMagicRangeTargetCostMult);
}

// @f3 0x00cd5d80
#include <stdlib.h>

namespace f3m_00cd5d80 {
extern const char DAT_00df7f34[];
struct InitTarget
{
    int unk00;
    void FUN_0043b7f0(const void* a1, int a2);
};
extern InitTarget DAT_0107335c;
void __cdecl FUN_00d90bc0();
}

// pdb: `dynamic initializer for 'iConcentricLengthMinVeryHard'' | MenuGamesettings.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_iConcentricLengthMinVeryHard()
{
    f3m_00cd5d80::DAT_0107335c.FUN_0043b7f0(f3m_00cd5d80::DAT_00df7f34, 200);
    atexit(f3m_00cd5d80::FUN_00d90bc0);
}

// @f3 0x00cc4340
// name: invented. Start-up code: registers the setting "sAccept".
#include <stdlib.h>

namespace f3m_00cc4340 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62cb4;
void __cdecl DestroySetting_sAccept();
}

void __cdecl InitSetting_sAccept()
{
    f3m_00cc4340::DAT_00f62cb4.Setting::Setting();
    atexit(f3m_00cc4340::DestroySetting_sAccept);
}

// @f3 0x00cc4ca0
// name: invented. Start-up code: registers the setting "sQuestCompletedText".
#include <stdlib.h>

namespace f3m_00cc4ca0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62de0;
void __cdecl DestroySetting_sQuestCompletedText();
}

void __cdecl InitSetting_sQuestCompletedText()
{
    f3m_00cc4ca0::DAT_00f62de0.Setting::Setting();
    atexit(f3m_00cc4ca0::DestroySetting_sQuestCompletedText);
}

// @f3 0x00cc14c0
// name: invented. Start-up code: registers the setting "fMagicArmorPenaltyMax".
#include <stdlib.h>

namespace f3m_00cc14c0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f626c0;
void __cdecl DestroySetting_fMagicArmorPenaltyMax();
}

void __cdecl InitSetting_fMagicArmorPenaltyMax()
{
    f3m_00cc14c0::DAT_00f626c0.Setting::Setting();
    atexit(f3m_00cc14c0::DestroySetting_fMagicArmorPenaltyMax);
}

// @f3 0x00cd8060
// name: invented. Start-up code: registers the setting "sNoChildUse".
#include <stdlib.h>

namespace f3m_00cd8060 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f653fc;
void __cdecl DestroySetting_sNoChildUse();
}

void __cdecl InitSetting_sNoChildUse()
{
    f3m_00cd8060::DAT_00f653fc.Setting::Setting();
    atexit(f3m_00cd8060::DestroySetting_sNoChildUse);
}

// @f3 0x00cc51e0
// name: invented. Start-up code: registers the setting "sBuy".
#include <stdlib.h>

namespace f3m_00cc51e0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62e88;
void __cdecl DestroySetting_sBuy();
}

void __cdecl InitSetting_sBuy()
{
    f3m_00cc51e0::DAT_00f62e88.Setting::Setting();
    atexit(f3m_00cc51e0::DestroySetting_sBuy);
}

// @f3 0x00ccfc20
// name: invented. Start-up code: registers the setting "sRSMShapeOption38".
#include <stdlib.h>

namespace f3m_00ccfc20 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f643c4;
void __cdecl DestroySetting_sRSMShapeOption38();
}

void __cdecl InitSetting_sRSMShapeOption38()
{
    f3m_00ccfc20::DAT_00f643c4.Setting::Setting();
    atexit(f3m_00ccfc20::DestroySetting_sRSMShapeOption38);
}

// @f3 0x00cc3bc0
// name: invented. Start-up code: registers the setting "fReflectedAbsorbChanceReduction".
#include <stdlib.h>

namespace f3m_00cc3bc0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62ba0;
void __cdecl DestroySetting_fReflectedAbsorbChanceReduction();
}

void __cdecl InitSetting_fReflectedAbsorbChanceReduction()
{
    f3m_00cc3bc0::DAT_00f62ba0.Setting::Setting();
    atexit(f3m_00cc3bc0::DestroySetting_fReflectedAbsorbChanceReduction);
}

// @f3 0x00cc2c60
// name: invented. Start-up code: registers the setting "iShockNumBolts".
#include <stdlib.h>

namespace f3m_00cc2c60 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f629b4;
void __cdecl DestroySetting_iShockNumBolts();
}

void __cdecl InitSetting_iShockNumBolts()
{
    f3m_00cc2c60::DAT_00f629b4.Setting::Setting();
    atexit(f3m_00cc2c60::DestroySetting_iShockNumBolts);
}

// @f3 0x00cd8cc0
// name: invented. Start-up code: registers the setting "sAttributeDamaged".
#include <stdlib.h>

namespace f3m_00cd8cc0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f65588;
void __cdecl DestroySetting_sAttributeDamaged();
}

void __cdecl InitSetting_sAttributeDamaged()
{
    f3m_00cd8cc0::DAT_00f65588.Setting::Setting();
    atexit(f3m_00cd8cc0::DestroySetting_sAttributeDamaged);
}

// @f3 0x00cd1ae0
// name: invented. Start-up code: registers the setting "sSettings".
#include <stdlib.h>

namespace f3m_00cd1ae0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6479c;
void __cdecl DestroySetting_sSettings();
}

void __cdecl InitSetting_sSettings()
{
    f3m_00cd1ae0::DAT_00f6479c.Setting::Setting();
    atexit(f3m_00cd1ae0::DestroySetting_sSettings);
}

// @f3 0x00cd02e0
// name: invented. Start-up code: registers the setting "sRSMToneOption04".
#include <stdlib.h>

namespace f3m_00cd02e0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6449c;
void __cdecl DestroySetting_sRSMToneOption04();
}

void __cdecl InitSetting_sRSMToneOption04()
{
    f3m_00cd02e0::DAT_00f6449c.Setting::Setting();
    atexit(f3m_00cd02e0::DestroySetting_sRSMToneOption04);
}

// @f3 0x00cca220
// name: invented. Start-up code: registers the setting "sPlayAudio".
#include <stdlib.h>

namespace f3m_00cca220 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63890;
void __cdecl DestroySetting_sPlayAudio();
}

void __cdecl InitSetting_sPlayAudio()
{
    f3m_00cca220::DAT_00f63890.Setting::Setting();
    atexit(f3m_00cca220::DestroySetting_sPlayAudio);
}

// @f3 0x00cced80
// name: invented. Start-up code: registers the setting "sRSMRandomize".
#include <stdlib.h>

namespace f3m_00cced80 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f641f0;
void __cdecl DestroySetting_sRSMRandomize();
}

void __cdecl InitSetting_sRSMRandomize()
{
    f3m_00cced80::DAT_00f641f0.Setting::Setting();
    atexit(f3m_00cced80::DestroySetting_sRSMRandomize);
}

// @f3 0x00cc1ca0
// name: invented. Start-up code: registers the setting "fMagicPlayerMinimumInvisibility".
#include <stdlib.h>

namespace f3m_00cc1ca0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f627bc;
void __cdecl DestroySetting_fMagicPlayerMinimumInvisibility();
}

void __cdecl InitSetting_fMagicPlayerMinimumInvisibility()
{
    f3m_00cc1ca0::DAT_00f627bc.Setting::Setting();
    atexit(f3m_00cc1ca0::DestroySetting_fMagicPlayerMinimumInvisibility);
}

// @f3 0x00cdec70
// name: invented. Start-up code: registers the setting "fEyePitchMaxOffsetEmotionAngry".
#include <stdlib.h>

namespace f3m_00cdec70 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f658d0;
void __cdecl DestroySetting_fEyePitchMaxOffsetEmotionAngry();
}

void __cdecl InitSetting_fEyePitchMaxOffsetEmotionAngry()
{
    f3m_00cdec70::DAT_00f658d0.Setting::Setting();
    atexit(f3m_00cdec70::DestroySetting_fEyePitchMaxOffsetEmotionAngry);
}

// @f3 0x00cd4120
// name: invented. Start-up code: registers the setting "sAlignGood".
#include <stdlib.h>

namespace f3m_00cd4120 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64c64;
void __cdecl DestroySetting_sAlignGood();
}

void __cdecl InitSetting_sAlignGood()
{
    f3m_00cd4120::DAT_00f64c64.Setting::Setting();
    atexit(f3m_00cd4120::DestroySetting_sAlignGood);
}

// @f3 0x00cc1040
// name: invented. Start-up code: registers the setting "fMagicCloudLifeScale".
#include <stdlib.h>

namespace f3m_00cc1040 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62630;
void __cdecl DestroySetting_fMagicCloudLifeScale();
}

void __cdecl InitSetting_fMagicCloudLifeScale()
{
    f3m_00cc1040::DAT_00f62630.Setting::Setting();
    atexit(f3m_00cc1040::DestroySetting_fMagicCloudLifeScale);
}

// @f3 0x00ccf5c0
// name: invented. Start-up code: registers the setting "sRSMShapeOption12".
#include <stdlib.h>

namespace f3m_00ccf5c0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f642f8;
void __cdecl DestroySetting_sRSMShapeOption12();
}

void __cdecl InitSetting_sRSMShapeOption12()
{
    f3m_00ccf5c0::DAT_00f642f8.Setting::Setting();
    atexit(f3m_00ccf5c0::DestroySetting_sRSMShapeOption12);
}

// @f3 0x00cc4ee0
// name: invented. Start-up code: registers the setting "sDefaultMessage".
#include <stdlib.h>

namespace f3m_00cc4ee0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62e28;
void __cdecl DestroySetting_sDefaultMessage();
}

void __cdecl InitSetting_sDefaultMessage()
{
    f3m_00cc4ee0::DAT_00f62e28.Setting::Setting();
    atexit(f3m_00cc4ee0::DestroySetting_sDefaultMessage);
}

// @f3 0x00ccd1c0
// name: invented. Start-up code: registers the setting "sSkintintpurple".
#include <stdlib.h>

namespace f3m_00ccd1c0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63e78;
void __cdecl DestroySetting_sSkintintpurple();
}

void __cdecl InitSetting_sSkintintpurple()
{
    f3m_00ccd1c0::DAT_00f63e78.Setting::Setting();
    atexit(f3m_00ccd1c0::DestroySetting_sSkintintpurple);
}

// @f3 0x00cc1fa0
// name: invented. Start-up code: registers the setting "fMagicTelekinesisMoveMax".
#include <stdlib.h>

namespace f3m_00cc1fa0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6281c;
void __cdecl DestroySetting_fMagicTelekinesisMoveMax();
}

void __cdecl InitSetting_fMagicTelekinesisMoveMax()
{
    f3m_00cc1fa0::DAT_00f6281c.Setting::Setting();
    atexit(f3m_00cc1fa0::DestroySetting_fMagicTelekinesisMoveMax);
}

// @f3 0x00cccd40
// name: invented. Start-up code: registers the setting "sNosenostrilssmall".
#include <stdlib.h>

namespace f3m_00cccd40 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63de8;
void __cdecl DestroySetting_sNosenostrilssmall();
}

void __cdecl InitSetting_sNosenostrilssmall()
{
    f3m_00cccd40::DAT_00f63de8.Setting::Setting();
    atexit(f3m_00cccd40::DestroySetting_sNosenostrilssmall);
}

// @f3 0x00cd6da0
// name: invented. Start-up code: registers the setting "sYesRestart".
#include <stdlib.h>

namespace f3m_00cd6da0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f651a4;
void __cdecl DestroySetting_sYesRestart();
}

void __cdecl InitSetting_sYesRestart()
{
    f3m_00cd6da0::DAT_00f651a4.Setting::Setting();
    atexit(f3m_00cd6da0::DestroySetting_sYesRestart);
}

// @f3 0x00cc1d60
// name: invented. Start-up code: registers the setting "fMagicLightForwardOffset".
#include <stdlib.h>

namespace f3m_00cc1d60 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f627d4;
void __cdecl DestroySetting_fMagicLightForwardOffset();
}

void __cdecl InitSetting_fMagicLightForwardOffset()
{
    f3m_00cc1d60::DAT_00f627d4.Setting::Setting();
    atexit(f3m_00cc1d60::DestroySetting_fMagicLightForwardOffset);
}

// @f3 0x00ccfda0
// name: invented. Start-up code: registers the setting "sRSMShapeOption42".
#include <stdlib.h>

namespace f3m_00ccfda0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f643f4;
void __cdecl DestroySetting_sRSMShapeOption42();
}

void __cdecl InitSetting_sRSMShapeOption42()
{
    f3m_00ccfda0::DAT_00f643f4.Setting::Setting();
    atexit(f3m_00ccfda0::DestroySetting_sRSMShapeOption42);
}

// @f3 0x00cc6ce0
// name: invented. Start-up code: registers the setting "sValue".
#include <stdlib.h>

namespace f3m_00cc6ce0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f631e8;
void __cdecl DestroySetting_sValue();
}

void __cdecl InitSetting_sValue()
{
    f3m_00cc6ce0::DAT_00f631e8.Setting::Setting();
    atexit(f3m_00cc6ce0::DestroySetting_sValue);
}

// @f3 0x00cdec10
// name: invented. Start-up code: registers the setting "fEyeHeadingMinOffsetEmotionSad".
#include <stdlib.h>

namespace f3m_00cdec10 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f658c4;
void __cdecl DestroySetting_fEyeHeadingMinOffsetEmotionSad();
}

void __cdecl InitSetting_fEyeHeadingMinOffsetEmotionSad()
{
    f3m_00cdec10::DAT_00f658c4.Setting::Setting();
    atexit(f3m_00cdec10::DestroySetting_fEyeHeadingMinOffsetEmotionSad);
}

// @f3 0x00cc3800
// name: invented. Start-up code: registers the setting "fAbsorbCoreColorB".
#include <stdlib.h>

namespace f3m_00cc3800 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62b28;
void __cdecl DestroySetting_fAbsorbCoreColorB();
}

void __cdecl InitSetting_fAbsorbCoreColorB()
{
    f3m_00cc3800::DAT_00f62b28.Setting::Setting();
    atexit(f3m_00cc3800::DestroySetting_fAbsorbCoreColorB);
}

// @f3 0x00cdeeb0
// name: invented. Start-up code: registers the setting "fEyeHeadingMaxOffsetEmotionFear".
#include <stdlib.h>

namespace f3m_00cdeeb0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f65918;
void __cdecl DestroySetting_fEyeHeadingMaxOffsetEmotionFear();
}

void __cdecl InitSetting_fEyeHeadingMaxOffsetEmotionFear()
{
    f3m_00cdeeb0::DAT_00f65918.Setting::Setting();
    atexit(f3m_00cdeeb0::DestroySetting_fEyeHeadingMaxOffsetEmotionFear);
}

// @f3 0x00cd82a0
// name: invented. Start-up code: registers the setting "sGotAwayWithStealing".
#include <stdlib.h>

namespace f3m_00cd82a0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f65444;
void __cdecl DestroySetting_sGotAwayWithStealing();
}

void __cdecl InitSetting_sGotAwayWithStealing()
{
    f3m_00cd82a0::DAT_00f65444.Setting::Setting();
    atexit(f3m_00cd82a0::DestroySetting_sGotAwayWithStealing);
}

// @f3 0x00cd4b40
// name: invented. Start-up code: registers the setting "fVATSMaxEngageDistance".
#include <stdlib.h>

namespace f3m_00cd4b40 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64da8;
void __cdecl DestroySetting_fVATSMaxEngageDistance();
}

void __cdecl InitSetting_fVATSMaxEngageDistance()
{
    f3m_00cd4b40::DAT_00f64da8.Setting::Setting();
    atexit(f3m_00cd4b40::DestroySetting_fVATSMaxEngageDistance);
}

// @f3 0x00cc8fc0
// name: invented. Start-up code: registers the setting "sInventoryWeapons".
#include <stdlib.h>

namespace f3m_00cc8fc0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63644;
void __cdecl DestroySetting_sInventoryWeapons();
}

void __cdecl InitSetting_sInventoryWeapons()
{
    f3m_00cc8fc0::DAT_00f63644.Setting::Setting();
    atexit(f3m_00cc8fc0::DestroySetting_sInventoryWeapons);
}

// @f3 0x00cc38c0
// name: invented. Start-up code: registers the setting "fAbsorbGlowColorG".
#include <stdlib.h>

namespace f3m_00cc38c0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62b40;
void __cdecl DestroySetting_fAbsorbGlowColorG();
}

void __cdecl InitSetting_fAbsorbGlowColorG()
{
    f3m_00cc38c0::DAT_00f62b40.Setting::Setting();
    atexit(f3m_00cc38c0::DestroySetting_fAbsorbGlowColorG);
}

// @f3 0x00cde3d0
// name: invented. Start-up code: registers the setting "fBlinkUpTime".
#include <stdlib.h>

namespace f3m_00cde3d0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f657bc;
void __cdecl DestroySetting_fBlinkUpTime();
}

void __cdecl InitSetting_fBlinkUpTime()
{
    f3m_00cde3d0::DAT_00f657bc.Setting::Setting();
    atexit(f3m_00cde3d0::DestroySetting_fBlinkUpTime);
}

// @f3 0x00cc0fe0
// name: invented. Start-up code: registers the setting "fMagicCloudSpeedBase".
#include <stdlib.h>

namespace f3m_00cc0fe0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62624;
void __cdecl DestroySetting_fMagicCloudSpeedBase();
}

void __cdecl InitSetting_fMagicCloudSpeedBase()
{
    f3m_00cc0fe0::DAT_00f62624.Setting::Setting();
    atexit(f3m_00cc0fe0::DestroySetting_fMagicCloudSpeedBase);
}

// @f3 0x00ccc500
// name: invented. Start-up code: registers the setting "sForeheadsmall".
#include <stdlib.h>

namespace f3m_00ccc500 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63ce0;
void __cdecl DestroySetting_sForeheadsmall();
}

void __cdecl InitSetting_sForeheadsmall()
{
    f3m_00ccc500::DAT_00f63ce0.Setting::Setting();
    atexit(f3m_00ccc500::DestroySetting_sForeheadsmall);
}

// @f3 0x00cd8720
// name: invented. Start-up code: registers the setting "sNoFastTravelCell".
#include <stdlib.h>

namespace f3m_00cd8720 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f654d4;
void __cdecl DestroySetting_sNoFastTravelCell();
}

void __cdecl InitSetting_sNoFastTravelCell()
{
    f3m_00cd8720::DAT_00f654d4.Setting::Setting();
    atexit(f3m_00cd8720::DestroySetting_sNoFastTravelCell);
}

// @f3 0x00cd73a0
// name: invented. Start-up code: registers the setting "sPoisonConfirmMessage".
#include <stdlib.h>

namespace f3m_00cd73a0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f65264;
void __cdecl DestroySetting_sPoisonConfirmMessage();
}

void __cdecl InitSetting_sPoisonConfirmMessage()
{
    f3m_00cd73a0::DAT_00f65264.Setting::Setting();
    atexit(f3m_00cd73a0::DestroySetting_sPoisonConfirmMessage);
}

// @f3 0x00cd7460
// name: invented. Start-up code: registers the setting "sEssentialCharacterDown".
#include <stdlib.h>

namespace f3m_00cd7460 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6527c;
void __cdecl DestroySetting_sEssentialCharacterDown();
}

void __cdecl InitSetting_sEssentialCharacterDown()
{
    f3m_00cd7460::DAT_00f6527c.Setting::Setting();
    atexit(f3m_00cd7460::DestroySetting_sEssentialCharacterDown);
}

// @f3 0x00cd6a40
// name: invented. Start-up code: registers the setting "sAutoLoading".
#include <stdlib.h>

namespace f3m_00cd6a40 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f65138;
void __cdecl DestroySetting_sAutoLoading();
}

void __cdecl InitSetting_sAutoLoading()
{
    f3m_00cd6a40::DAT_00f65138.Setting::Setting();
    atexit(f3m_00cd6a40::DestroySetting_sAutoLoading);
}

// @f3 0x00ccaee0
// name: invented. Start-up code: registers the setting "sBald".
#include <stdlib.h>

namespace f3m_00ccaee0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63a1c;
void __cdecl DestroySetting_sBald();
}

void __cdecl InitSetting_sBald()
{
    f3m_00ccaee0::DAT_00f63a1c.Setting::Setting();
    atexit(f3m_00ccaee0::DestroySetting_sBald);
}

// @f3 0x00cdfbf0
// name: invented. Start-up code: registers the setting "fTreeWindVariance".
#include <stdlib.h>

namespace f3m_00cdfbf0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f65f20;
void __cdecl DestroySetting_fTreeWindVariance();
}

void __cdecl InitSetting_fTreeWindVariance()
{
    f3m_00cdfbf0::DAT_00f65f20.Setting::Setting();
    atexit(f3m_00cdfbf0::DestroySetting_fTreeWindVariance);
}

// @f3 0x00cd00a0
// name: invented. Start-up code: registers the setting "sRSMShapeOption53".
#include <stdlib.h>

namespace f3m_00cd00a0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64454;
void __cdecl DestroySetting_sRSMShapeOption53();
}

void __cdecl InitSetting_sRSMShapeOption53()
{
    f3m_00cd00a0::DAT_00f64454.Setting::Setting();
    atexit(f3m_00cd00a0::DestroySetting_sRSMShapeOption53);
}

// @f3 0x00cc3b00
// name: invented. Start-up code: registers the setting "iMaxPlayerSummonedCreatures".
#include <stdlib.h>

namespace f3m_00cc3b00 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62b88;
void __cdecl DestroySetting_iMaxPlayerSummonedCreatures();
}

void __cdecl InitSetting_iMaxPlayerSummonedCreatures()
{
    f3m_00cc3b00::DAT_00f62b88.Setting::Setting();
    atexit(f3m_00cc3b00::DestroySetting_iMaxPlayerSummonedCreatures);
}

// @f3 0x00cd7a00
// name: invented. Start-up code: registers the setting "sMagnitudeIsLevelText".
#include <stdlib.h>

namespace f3m_00cd7a00 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f65330;
void __cdecl DestroySetting_sMagnitudeIsLevelText();
}

void __cdecl InitSetting_sMagnitudeIsLevelText()
{
    f3m_00cd7a00::DAT_00f65330.Setting::Setting();
    atexit(f3m_00cd7a00::DestroySetting_sMagnitudeIsLevelText);
}

// @f3 0x00cd5800
// name: invented. Start-up code: registers the setting "sNoLockPickIfCrimeAlert".
#include <stdlib.h>

namespace f3m_00cd5800 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64f40;
void __cdecl DestroySetting_sNoLockPickIfCrimeAlert();
}

void __cdecl InitSetting_sNoLockPickIfCrimeAlert()
{
    f3m_00cd5800::DAT_00f64f40.Setting::Setting();
    atexit(f3m_00cd5800::DestroySetting_sNoLockPickIfCrimeAlert);
}

// @f3 0x00cc5fc0
// name: invented. Start-up code: registers the setting "sHackingIntro09".
#include <stdlib.h>

namespace f3m_00cc5fc0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63044;
void __cdecl DestroySetting_sHackingIntro09();
}

void __cdecl InitSetting_sHackingIntro09()
{
    f3m_00cc5fc0::DAT_00f63044.Setting::Setting();
    atexit(f3m_00cc5fc0::DestroySetting_sHackingIntro09);
}

// @f3 0x00cd9140
// name: invented. Start-up code: registers the setting "sPCControlsTextNone".
#include <stdlib.h>

namespace f3m_00cd9140 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f65618;
void __cdecl DestroySetting_sPCControlsTextNone();
}

void __cdecl InitSetting_sPCControlsTextNone()
{
    f3m_00cd9140::DAT_00f65618.Setting::Setting();
    atexit(f3m_00cd9140::DestroySetting_sPCControlsTextNone);
}

// @f3 0x00cde790
// name: invented. Start-up code: registers the setting "fTrackDeadZoneZ".
#include <stdlib.h>

namespace f3m_00cde790 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f65834;
void __cdecl DestroySetting_fTrackDeadZoneZ();
}

void __cdecl InitSetting_fTrackDeadZoneZ()
{
    f3m_00cde790::DAT_00f65834.Setting::Setting();
    atexit(f3m_00cde790::DestroySetting_fTrackDeadZoneZ);
}

// @f3 0x00cd1f00
// name: invented. Start-up code: registers the setting "sMustRestart".
#include <stdlib.h>

namespace f3m_00cd1f00 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64820;
void __cdecl DestroySetting_sMustRestart();
}

void __cdecl InitSetting_sMustRestart()
{
    f3m_00cd1f00::DAT_00f64820.Setting::Setting();
    atexit(f3m_00cd1f00::DestroySetting_sMustRestart);
}

// @f3 0x00cd5ea0
// name: invented. Start-up code: registers the setting "sSaveGameContentIsMissing".
#include <stdlib.h>

namespace f3m_00cd5ea0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64fc4;
void __cdecl DestroySetting_sSaveGameContentIsMissing();
}

void __cdecl InitSetting_sSaveGameContentIsMissing()
{
    f3m_00cd5ea0::DAT_00f64fc4.Setting::Setting();
    atexit(f3m_00cd5ea0::DestroySetting_sSaveGameContentIsMissing);
}

// @f3 0x00cd8a20
// name: invented. Start-up code: registers the setting "sLoadingArea".
#include <stdlib.h>

namespace f3m_00cd8a20 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f65534;
void __cdecl DestroySetting_sLoadingArea();
}

void __cdecl InitSetting_sLoadingArea()
{
    f3m_00cd8a20::DAT_00f65534.Setting::Setting();
    atexit(f3m_00cd8a20::DestroySetting_sLoadingArea);
}

// @f3 0x00cd0100
// name: invented. Start-up code: registers the setting "sRSMShapeOption54".
#include <stdlib.h>

namespace f3m_00cd0100 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64460;
void __cdecl DestroySetting_sRSMShapeOption54();
}

void __cdecl InitSetting_sRSMShapeOption54()
{
    f3m_00cd0100::DAT_00f64460.Setting::Setting();
    atexit(f3m_00cd0100::DestroySetting_sRSMShapeOption54);
}

// @f3 0x00cc0c20
// name: invented. Start-up code: registers the setting "fMagicExplosionPowerBase".
#include <stdlib.h>

namespace f3m_00cc0c20 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f625ac;
void __cdecl DestroySetting_fMagicExplosionPowerBase();
}

void __cdecl InitSetting_fMagicExplosionPowerBase()
{
    f3m_00cc0c20::DAT_00f625ac.Setting::Setting();
    atexit(f3m_00cc0c20::DestroySetting_fMagicExplosionPowerBase);
}

// @f3 0x00cd6ec0
// name: invented. Start-up code: registers the setting "sRestartToUseProfileContent".
#include <stdlib.h>

namespace f3m_00cd6ec0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f651c8;
void __cdecl DestroySetting_sRestartToUseProfileContent();
}

void __cdecl InitSetting_sRestartToUseProfileContent()
{
    f3m_00cd6ec0::DAT_00f651c8.Setting::Setting();
    atexit(f3m_00cd6ec0::DestroySetting_sRestartToUseProfileContent);
}

// @f3 0x00cc0d40
// name: invented. Start-up code: registers the setting "fMagicExplosionIncorporealMult".
#include <stdlib.h>

namespace f3m_00cc0d40 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f625d0;
void __cdecl DestroySetting_fMagicExplosionIncorporealMult();
}

void __cdecl InitSetting_fMagicExplosionIncorporealMult()
{
    f3m_00cc0d40::DAT_00f625d0.Setting::Setting();
    atexit(f3m_00cc0d40::DestroySetting_fMagicExplosionIncorporealMult);
}

// @f3 0x00cc6080
// name: invented. Start-up code: registers the setting "sHackingIntro11".
#include <stdlib.h>

namespace f3m_00cc6080 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6305c;
void __cdecl DestroySetting_sHackingIntro11();
}

void __cdecl InitSetting_sHackingIntro11()
{
    f3m_00cc6080::DAT_00f6305c.Setting::Setting();
    atexit(f3m_00cc6080::DestroySetting_sHackingIntro11);
}

// @f3 0x00cc5840
// name: invented. Start-up code: registers the setting "sLevelProgress".
#include <stdlib.h>

namespace f3m_00cc5840 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62f54;
void __cdecl DestroySetting_sLevelProgress();
}

void __cdecl InitSetting_sLevelProgress()
{
    f3m_00cc5840::DAT_00f62f54.Setting::Setting();
    atexit(f3m_00cc5840::DestroySetting_sLevelProgress);
}

// @f3 0x00cddae0
// name: invented. Start-up code: registers the setting "sHeadDamagedIcon".
#include <stdlib.h>

namespace f3m_00cddae0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f656cc;
void __cdecl DestroySetting_sHeadDamagedIcon();
}

void __cdecl InitSetting_sHeadDamagedIcon()
{
    f3m_00cddae0::DAT_00f656cc.Setting::Setting();
    atexit(f3m_00cddae0::DestroySetting_sHeadDamagedIcon);
}

// @f3 0x00cc50c0
// name: invented. Start-up code: registers the setting "sNoSleepInOwnedBed".
#include <stdlib.h>

namespace f3m_00cc50c0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62e64;
void __cdecl DestroySetting_sNoSleepInOwnedBed();
}

void __cdecl InitSetting_sNoSleepInOwnedBed()
{
    f3m_00cc50c0::DAT_00f62e64.Setting::Setting();
    atexit(f3m_00cc50c0::DestroySetting_sNoSleepInOwnedBed);
}

// @f3 0x00cc75e0
// name: invented. Start-up code: registers the setting "fDefaultNoticeTextDisplayTime".
#include <stdlib.h>

namespace f3m_00cc75e0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63308;
void __cdecl DestroySetting_fDefaultNoticeTextDisplayTime();
}

void __cdecl InitSetting_fDefaultNoticeTextDisplayTime()
{
    f3m_00cc75e0::DAT_00f63308.Setting::Setting();
    atexit(f3m_00cc75e0::DestroySetting_fDefaultNoticeTextDisplayTime);
}

// @f3 0x00cd67a0
// name: invented. Start-up code: registers the setting "sCantSaveNow".
#include <stdlib.h>

namespace f3m_00cd67a0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f650e4;
void __cdecl DestroySetting_sCantSaveNow();
}

void __cdecl InitSetting_sCantSaveNow()
{
    f3m_00cd67a0::DAT_00f650e4.Setting::Setting();
    atexit(f3m_00cd67a0::DestroySetting_sCantSaveNow);
}

// @f3 0x00ccb420
// name: invented. Start-up code: registers the setting "sGreen".
#include <stdlib.h>

namespace f3m_00ccb420 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63ac4;
void __cdecl DestroySetting_sGreen();
}

void __cdecl InitSetting_sGreen()
{
    f3m_00ccb420::DAT_00f63ac4.Setting::Setting();
    atexit(f3m_00ccb420::DestroySetting_sGreen);
}

// @f3 0x00ccc6e0
// name: invented. Start-up code: registers the setting "sJawNeck".
#include <stdlib.h>

namespace f3m_00ccc6e0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63d1c;
void __cdecl DestroySetting_sJawNeck();
}

void __cdecl InitSetting_sJawNeck()
{
    f3m_00ccc6e0::DAT_00f63d1c.Setting::Setting();
    atexit(f3m_00ccc6e0::DestroySetting_sJawNeck);
}

// @f3 0x00cd6260
// name: invented. Start-up code: registers the setting "sMenuDisplayQuicksaveName".
#include <stdlib.h>

namespace f3m_00cd6260 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6503c;
void __cdecl DestroySetting_sMenuDisplayQuicksaveName();
}

void __cdecl InitSetting_sMenuDisplayQuicksaveName()
{
    f3m_00cd6260::DAT_00f6503c.Setting::Setting();
    atexit(f3m_00cd6260::DestroySetting_sMenuDisplayQuicksaveName);
}

// @f3 0x00cded90
// name: invented. Start-up code: registers the setting "fEyeHeadingMinOffsetEmotionAngry".
#include <stdlib.h>

namespace f3m_00cded90 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f658f4;
void __cdecl DestroySetting_fEyeHeadingMinOffsetEmotionAngry();
}

void __cdecl InitSetting_fEyeHeadingMinOffsetEmotionAngry()
{
    f3m_00cded90::DAT_00f658f4.Setting::Setting();
    atexit(f3m_00cded90::DestroySetting_fEyeHeadingMinOffsetEmotionAngry);
}

// @f3 0x00cc2480
// name: invented. Start-up code: registers the setting "fMagicNightEyeAmbient".
#include <stdlib.h>

namespace f3m_00cc2480 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f628b8;
void __cdecl DestroySetting_fMagicNightEyeAmbient();
}

void __cdecl InitSetting_fMagicNightEyeAmbient()
{
    f3m_00cc2480::DAT_00f628b8.Setting::Setting();
    atexit(f3m_00cc2480::DestroySetting_fMagicNightEyeAmbient);
}

// @f3 0x00cce6c0
// name: invented. Start-up code: registers the setting "iHairColor09".
#include <stdlib.h>

namespace f3m_00cce6c0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64118;
void __cdecl DestroySetting_iHairColor09();
}

void __cdecl InitSetting_iHairColor09()
{
    f3m_00cce6c0::DAT_00f64118.Setting::Setting();
    atexit(f3m_00cce6c0::DestroySetting_iHairColor09);
}

// @f3 0x00cd89c0
// name: invented. Start-up code: registers the setting "sPlayerLeavingBorderRegion".
#include <stdlib.h>

namespace f3m_00cd89c0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f65528;
void __cdecl DestroySetting_sPlayerLeavingBorderRegion();
}

void __cdecl InitSetting_sPlayerLeavingBorderRegion()
{
    f3m_00cd89c0::DAT_00f65528.Setting::Setting();
    atexit(f3m_00cd89c0::DestroySetting_sPlayerLeavingBorderRegion);
}

// @f3 0x00ccde80
// name: invented. Start-up code: registers the setting "sHairColor3".
#include <stdlib.h>

namespace f3m_00ccde80 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64010;
void __cdecl DestroySetting_sHairColor3();
}

void __cdecl InitSetting_sHairColor3()
{
    f3m_00ccde80::DAT_00f64010.Setting::Setting();
    atexit(f3m_00ccde80::DestroySetting_sHairColor3);
}

// @f3 0x00cd1540
// name: invented. Start-up code: registers the setting "sNoWaitInAir".
#include <stdlib.h>

namespace f3m_00cd1540 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f646e8;
void __cdecl DestroySetting_sNoWaitInAir();
}

void __cdecl InitSetting_sNoWaitInAir()
{
    f3m_00cd1540::DAT_00f646e8.Setting::Setting();
    atexit(f3m_00cd1540::DestroySetting_sNoWaitInAir);
}

// @f3 0x00cde5b0
// name: invented. Start-up code: registers the setting "fTrackMinZ".
#include <stdlib.h>

namespace f3m_00cde5b0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f657f8;
void __cdecl DestroySetting_fTrackMinZ();
}

void __cdecl InitSetting_fTrackMinZ()
{
    f3m_00cde5b0::DAT_00f657f8.Setting::Setting();
    atexit(f3m_00cde5b0::DestroySetting_fTrackMinZ);
}

// @f3 0x00ccbf60
// name: invented. Start-up code: registers the setting "sCheekbonesshallow".
#include <stdlib.h>

namespace f3m_00ccbf60 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63c2c;
void __cdecl DestroySetting_sCheekbonesshallow();
}

void __cdecl InitSetting_sCheekbonesshallow()
{
    f3m_00ccbf60::DAT_00f63c2c.Setting::Setting();
    atexit(f3m_00ccbf60::DestroySetting_sCheekbonesshallow);
}

// @f3 0x00cc4e20
// name: invented. Start-up code: registers the setting "sMissingName".
#include <stdlib.h>

namespace f3m_00cc4e20 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62e10;
void __cdecl DestroySetting_sMissingName();
}

void __cdecl InitSetting_sMissingName()
{
    f3m_00cc4e20::DAT_00f62e10.Setting::Setting();
    atexit(f3m_00cc4e20::DestroySetting_sMissingName);
}

// @f3 0x00cd0880
// name: invented. Start-up code: registers the setting "sRSMToneOption19".
#include <stdlib.h>

namespace f3m_00cd0880 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64550;
void __cdecl DestroySetting_sRSMToneOption19();
}

void __cdecl InitSetting_sRSMToneOption19()
{
    f3m_00cd0880::DAT_00f64550.Setting::Setting();
    atexit(f3m_00cd0880::DestroySetting_sRSMToneOption19);
}

// @f3 0x00cd3700
// name: invented. Start-up code: registers the setting "sGFWLive".
#include <stdlib.h>

namespace f3m_00cd3700 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64b20;
void __cdecl DestroySetting_sGFWLive();
}

void __cdecl InitSetting_sGFWLive()
{
    f3m_00cd3700::DAT_00f64b20.Setting::Setting();
    atexit(f3m_00cd3700::DestroySetting_sGFWLive);
}

// @f3 0x00cc2ea0
// name: invented. Start-up code: registers the setting "fShockGlowColorG".
#include <stdlib.h>

namespace f3m_00cc2ea0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f629fc;
void __cdecl DestroySetting_fShockGlowColorG();
}

void __cdecl InitSetting_fShockGlowColorG()
{
    f3m_00cc2ea0::DAT_00f629fc.Setting::Setting();
    atexit(f3m_00cc2ea0::DestroySetting_fShockGlowColorG);
}

// @f3 0x00cc6a40
// name: invented. Start-up code: registers the setting "iHackingMaxWords".
#include <stdlib.h>

namespace f3m_00cc6a40 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63194;
void __cdecl DestroySetting_iHackingMaxWords();
}

void __cdecl InitSetting_iHackingMaxWords()
{
    f3m_00cc6a40::DAT_00f63194.Setting::Setting();
    atexit(f3m_00cc6a40::DestroySetting_iHackingMaxWords);
}

// @f3 0x00cce3c0
// name: invented. Start-up code: registers the setting "iHairColor01".
#include <stdlib.h>

namespace f3m_00cce3c0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f640b8;
void __cdecl DestroySetting_iHairColor01();
}

void __cdecl InitSetting_iHairColor01()
{
    f3m_00cce3c0::DAT_00f640b8.Setting::Setting();
    atexit(f3m_00cce3c0::DestroySetting_iHairColor01);
}

// @f3 0x00cd2500
// name: invented. Start-up code: registers the setting "sHUDColor".
#include <stdlib.h>

namespace f3m_00cd2500 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f648e0;
void __cdecl DestroySetting_sHUDColor();
}

void __cdecl InitSetting_sHUDColor()
{
    f3m_00cd2500::DAT_00f648e0.Setting::Setting();
    atexit(f3m_00cd2500::DestroySetting_sHUDColor);
}

// @f3 0x00cc7d60
// name: invented. Start-up code: registers the setting "sKarmaMinorLostImage".
#include <stdlib.h>

namespace f3m_00cc7d60 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f633f8;
void __cdecl DestroySetting_sKarmaMinorLostImage();
}

void __cdecl InitSetting_sKarmaMinorLostImage()
{
    f3m_00cc7d60::DAT_00f633f8.Setting::Setting();
    atexit(f3m_00cc7d60::DestroySetting_sKarmaMinorLostImage);
}

// @f3 0x00cd7040
// name: invented. Start-up code: registers the setting "sLoadingContentMessage".
#include <stdlib.h>

namespace f3m_00cd7040 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f651f8;
void __cdecl DestroySetting_sLoadingContentMessage();
}

void __cdecl InitSetting_sLoadingContentMessage()
{
    f3m_00cd7040::DAT_00f651f8.Setting::Setting();
    atexit(f3m_00cd7040::DestroySetting_sLoadingContentMessage);
}

// @f3 0x00ccba20
// name: invented. Start-up code: registers the setting "sSkin".
#include <stdlib.h>

namespace f3m_00ccba20 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63b84;
void __cdecl DestroySetting_sSkin();
}

void __cdecl InitSetting_sSkin()
{
    f3m_00ccba20::DAT_00f63b84.Setting::Setting();
    atexit(f3m_00ccba20::DestroySetting_sSkin);
}

// @f3 0x00cc5540
// name: invented. Start-up code: registers the setting "sAttributesTitle".
#include <stdlib.h>

namespace f3m_00cc5540 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62ef4;
void __cdecl DestroySetting_sAttributesTitle();
}

void __cdecl InitSetting_sAttributesTitle()
{
    f3m_00cc5540::DAT_00f62ef4.Setting::Setting();
    atexit(f3m_00cc5540::DestroySetting_sAttributesTitle);
}

// @f3 0x00ccd820
// name: invented. Start-up code: registers the setting "sEyebrowslow".
#include <stdlib.h>

namespace f3m_00ccd820 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63f44;
void __cdecl DestroySetting_sEyebrowslow();
}

void __cdecl InitSetting_sEyebrowslow()
{
    f3m_00ccd820::DAT_00f63f44.Setting::Setting();
    atexit(f3m_00ccd820::DestroySetting_sEyebrowslow);
}

// @f3 0x00ccd220
// name: invented. Start-up code: registers the setting "sCheekblush".
#include <stdlib.h>

namespace f3m_00ccd220 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63e84;
void __cdecl DestroySetting_sCheekblush();
}

void __cdecl InitSetting_sCheekblush()
{
    f3m_00ccd220::DAT_00f63e84.Setting::Setting();
    atexit(f3m_00ccd220::DestroySetting_sCheekblush);
}

// @f3 0x00cced20
// name: invented. Start-up code: registers the setting "sRSMPreset".
#include <stdlib.h>

namespace f3m_00cced20 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f641e4;
void __cdecl DestroySetting_sRSMPreset();
}

void __cdecl InitSetting_sRSMPreset()
{
    f3m_00cced20::DAT_00f641e4.Setting::Setting();
    atexit(f3m_00cced20::DestroySetting_sRSMPreset);
}

// @f3 0x00cce0c0
// name: invented. Start-up code: registers the setting "sHairColor9".
#include <stdlib.h>

namespace f3m_00cce0c0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64058;
void __cdecl DestroySetting_sHairColor9();
}

void __cdecl InitSetting_sHairColor9()
{
    f3m_00cce0c0::DAT_00f64058.Setting::Setting();
    atexit(f3m_00cce0c0::DestroySetting_sHairColor9);
}

// @f3 0x00cd0b20
// name: invented. Start-up code: registers the setting "sRSMToneOption26".
#include <stdlib.h>

namespace f3m_00cd0b20 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f645a4;
void __cdecl DestroySetting_sRSMToneOption26();
}

void __cdecl InitSetting_sRSMToneOption26()
{
    f3m_00cd0b20::DAT_00f645a4.Setting::Setting();
    atexit(f3m_00cd0b20::DestroySetting_sRSMToneOption26);
}

// @f3 0x00cca160
// name: invented. Start-up code: registers the setting "sAudioNote".
#include <stdlib.h>

namespace f3m_00cca160 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63878;
void __cdecl DestroySetting_sAudioNote();
}

void __cdecl InitSetting_sAudioNote()
{
    f3m_00cca160::DAT_00f63878.Setting::Setting();
    atexit(f3m_00cca160::DestroySetting_sAudioNote);
}

// @f3 0x00cd33a0
// name: invented. Start-up code: registers the setting "sKeyLocked".
#include <stdlib.h>

namespace f3m_00cd33a0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64ab4;
void __cdecl DestroySetting_sKeyLocked();
}

void __cdecl InitSetting_sKeyLocked()
{
    f3m_00cd33a0::DAT_00f64ab4.Setting::Setting();
    atexit(f3m_00cd33a0::DestroySetting_sKeyLocked);
}

// @f3 0x00cd0160
// name: invented. Start-up code: registers the setting "sRSMShapeOption55".
#include <stdlib.h>

namespace f3m_00cd0160 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6446c;
void __cdecl DestroySetting_sRSMShapeOption55();
}

void __cdecl InitSetting_sRSMShapeOption55()
{
    f3m_00cd0160::DAT_00f6446c.Setting::Setting();
    atexit(f3m_00cd0160::DestroySetting_sRSMShapeOption55);
}

// @f3 0x00cd76a0
// name: invented. Start-up code: registers the setting "sSuccessfulSneakAttackEnd".
#include <stdlib.h>

namespace f3m_00cd76a0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f652c4;
void __cdecl DestroySetting_sSuccessfulSneakAttackEnd();
}

void __cdecl InitSetting_sSuccessfulSneakAttackEnd()
{
    f3m_00cd76a0::DAT_00f652c4.Setting::Setting();
    atexit(f3m_00cd76a0::DestroySetting_sSuccessfulSneakAttackEnd);
}

// @f3 0x00cd5aa0
// name: invented. Start-up code: registers the setting "sLocked".
#include <stdlib.h>

namespace f3m_00cd5aa0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64f94;
void __cdecl DestroySetting_sLocked();
}

void __cdecl InitSetting_sLocked()
{
    f3m_00cd5aa0::DAT_00f64f94.Setting::Setting();
    atexit(f3m_00cd5aa0::DestroySetting_sLocked);
}

// @f3 0x00cccb00
// name: invented. Start-up code: registers the setting "sMouthChin".
#include <stdlib.h>

namespace f3m_00cccb00 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63da0;
void __cdecl DestroySetting_sMouthChin();
}

void __cdecl InitSetting_sMouthChin()
{
    f3m_00cccb00::DAT_00f63da0.Setting::Setting();
    atexit(f3m_00cccb00::DestroySetting_sMouthChin);
}

// @f3 0x00cd7e20
// name: invented. Start-up code: registers the setting "sChemsWornOff".
#include <stdlib.h>

namespace f3m_00cd7e20 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f653b4;
void __cdecl DestroySetting_sChemsWornOff();
}

void __cdecl InitSetting_sChemsWornOff()
{
    f3m_00cd7e20::DAT_00f653b4.Setting::Setting();
    atexit(f3m_00cd7e20::DestroySetting_sChemsWornOff);
}

// @f3 0x00cd5140
// name: invented. Start-up code: registers the setting "sCantUnequipGeneric".
#include <stdlib.h>

namespace f3m_00cd5140 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64e68;
void __cdecl DestroySetting_sCantUnequipGeneric();
}

void __cdecl InitSetting_sCantUnequipGeneric()
{
    f3m_00cd5140::DAT_00f64e68.Setting::Setting();
    atexit(f3m_00cd5140::DestroySetting_sCantUnequipGeneric);
}

// @f3 0x00cd6560
// name: invented. Start-up code: registers the setting "sSaveGameNoLongerAvailable".
#include <stdlib.h>

namespace f3m_00cd6560 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6509c;
void __cdecl DestroySetting_sSaveGameNoLongerAvailable();
}

void __cdecl InitSetting_sSaveGameNoLongerAvailable()
{
    f3m_00cd6560::DAT_00f6509c.Setting::Setting();
    atexit(f3m_00cd6560::DestroySetting_sSaveGameNoLongerAvailable);
}

// @f3 0x00cd5ca0
struct Obj_cd5ca0
{
    int unk00;
    void FUN_0043b7f0(const char* name, int value);
};
extern Obj_cd5ca0 DAT_01073344;
extern const char DAT_00df7e70[];
void __cdecl FUN_00d90b50();

// pdb: `dynamic initializer for 'iSweetSpotLengthMaxAverage'' | MenuGamesettings.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_iSweetSpotLengthMaxAverage()
{
    DAT_01073344.FUN_0043b7f0(DAT_00df7e70, 0x64);
    atexit(FUN_00d90b50);
}

// @f3 0x00cccda0
// name: invented. Start-up code: registers the setting "sNosenostrilswide".
#include <stdlib.h>

namespace f3m_00cccda0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63df4;
void __cdecl DestroySetting_sNosenostrilswide();
}

void __cdecl InitSetting_sNosenostrilswide()
{
    f3m_00cccda0::DAT_00f63df4.Setting::Setting();
    atexit(f3m_00cccda0::DestroySetting_sNosenostrilswide);
}

// @f3 0x00ccdee0
// name: invented. Start-up code: registers the setting "sHairColor4".
#include <stdlib.h>

namespace f3m_00ccdee0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f6401c;
void __cdecl DestroySetting_sHairColor4();
}

void __cdecl InitSetting_sHairColor4()
{
    f3m_00ccdee0::DAT_00f6401c.Setting::Setting();
    atexit(f3m_00ccdee0::DestroySetting_sHairColor4);
}

// @f3 0x00cde970
// name: invented. Start-up code: registers the setting "fEyePitchMaxOffsetEmotionHappy".
#include <stdlib.h>

namespace f3m_00cde970 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f65870;
void __cdecl DestroySetting_fEyePitchMaxOffsetEmotionHappy();
}

void __cdecl InitSetting_fEyePitchMaxOffsetEmotionHappy()
{
    f3m_00cde970::DAT_00f65870.Setting::Setting();
    atexit(f3m_00cde970::DestroySetting_fEyePitchMaxOffsetEmotionHappy);
}

// @f3 0x00cc76a0
// name: invented. Start-up code: registers the setting "sHUDRads".
#include <stdlib.h>

namespace f3m_00cc76a0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63320;
void __cdecl DestroySetting_sHUDRads();
}

void __cdecl InitSetting_sHUDRads()
{
    f3m_00cc76a0::DAT_00f63320.Setting::Setting();
    atexit(f3m_00cc76a0::DestroySetting_sHUDRads);
}

// @f3 0x00cd4cc0
// name: invented. Start-up code: registers the setting "sCantEquipBrokenItem".
#include <stdlib.h>

namespace f3m_00cd4cc0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64dd8;
void __cdecl DestroySetting_sCantEquipBrokenItem();
}

void __cdecl InitSetting_sCantEquipBrokenItem()
{
    f3m_00cd4cc0::DAT_00f64dd8.Setting::Setting();
    atexit(f3m_00cd4cc0::DestroySetting_sCantEquipBrokenItem);
}

// @f3 0x00cc4760
// name: invented. Start-up code: registers the setting "sDone".
#include <stdlib.h>

namespace f3m_00cc4760 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62d38;
void __cdecl DestroySetting_sDone();
}

void __cdecl InitSetting_sDone()
{
    f3m_00cc4760::DAT_00f62d38.Setting::Setting();
    atexit(f3m_00cc4760::DestroySetting_sDone);
}

// @f3 0x00cd48a0
// name: invented. Start-up code: registers the setting "sVatsBodyPart".
#include <stdlib.h>

namespace f3m_00cd48a0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64d54;
void __cdecl DestroySetting_sVatsBodyPart();
}

void __cdecl InitSetting_sVatsBodyPart()
{
    f3m_00cd48a0::DAT_00f64d54.Setting::Setting();
    atexit(f3m_00cd48a0::DestroySetting_sVatsBodyPart);
}

// @f3 0x00cd2020
// name: invented. Start-up code: registers the setting "sOldDownloadsAvailable".
#include <stdlib.h>

namespace f3m_00cd2020 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64844;
void __cdecl DestroySetting_sOldDownloadsAvailable();
}

void __cdecl InitSetting_sOldDownloadsAvailable()
{
    f3m_00cd2020::DAT_00f64844.Setting::Setting();
    atexit(f3m_00cd2020::DestroySetting_sOldDownloadsAvailable);
}

// @f3 0x00cd0400
// name: invented. Start-up code: registers the setting "sRSMToneOption07".
namespace f3m_00cd0400 {
struct Subject_cd0400;
struct Manager_cd0400 { virtual void v00(); virtual void Register(Subject_cd0400* setting); };
extern Manager_cd0400* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup_cd0400 {
    void FUN_00403170();
    __forceinline ~Cleanup_cd0400() { FUN_00403170(); }
};
struct Subject_cd0400 : Cleanup_cd0400 {
    __forceinline Subject_cd0400() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Subject_cd0400 DAT_00f644c0;
void __cdecl DestroySetting_sRSMToneOption07();

void __cdecl InitSetting_sRSMToneOption07()
{
    DAT_00f644c0.Subject_cd0400::Subject_cd0400();
    atexit(DestroySetting_sRSMToneOption07);
}
}   // namespace f3m_00cd0400

// @f3 0x00cddc00
// name: invented. Start-up code: registers the setting "sRightLegDamagedIcon".
#include <stdlib.h>

namespace f3m_00cddc00 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f656f0;
void __cdecl DestroySetting_sRightLegDamagedIcon();
}

void __cdecl InitSetting_sRightLegDamagedIcon()
{
    f3m_00cddc00::DAT_00f656f0.Setting::Setting();
    atexit(f3m_00cddc00::DestroySetting_sRightLegDamagedIcon);
}

// @f3 0x00cc4580
// name: invented. Start-up code: registers the setting "sYour".
#include <stdlib.h>

namespace f3m_00cc4580 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62cfc;
void __cdecl DestroySetting_sYour();
}

void __cdecl InitSetting_sYour()
{
    f3m_00cc4580::DAT_00f62cfc.Setting::Setting();
    atexit(f3m_00cc4580::DestroySetting_sYour);
}

// @f3 0x00cc2000
// name: invented. Start-up code: registers the setting "fMagicTelekinesisDistanceMin".
#include <stdlib.h>

namespace f3m_00cc2000 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62828;
void __cdecl DestroySetting_fMagicTelekinesisDistanceMin();
}

void __cdecl InitSetting_fMagicTelekinesisDistanceMin()
{
    f3m_00cc2000::DAT_00f62828.Setting::Setting();
    atexit(f3m_00cc2000::DestroySetting_fMagicTelekinesisDistanceMin);
}

// @f3 0x00cc0e00
// name: invented. Start-up code: registers the setting "fMagicExplosionClutterMult".
#include <stdlib.h>
namespace f3m_00cc0e00 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f625e8;
void __cdecl DestroySetting_fMagicExplosionClutterMult();

void __cdecl InitSetting_fMagicExplosionClutterMult()
{
    DAT_00f625e8.Setting::Setting();
    atexit(DestroySetting_fMagicExplosionClutterMult);
}
}

// @f3 0x00ccaf40
// name: invented. Start-up code: registers the setting "sEntryInstructions1".
#include <stdlib.h>
namespace f3m_00ccaf40 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63a28;
void __cdecl DestroySetting_sEntryInstructions1();

void __cdecl InitSetting_sEntryInstructions1()
{
    DAT_00f63a28.Setting::Setting();
    atexit(DestroySetting_sEntryInstructions1);
}
}

// @f3 0x00cd5980
// name: invented. Start-up code: registers the setting "sCloseButton".
#include <stdlib.h>
namespace f3m_00cd5980 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64f70;
void __cdecl DestroySetting_sCloseButton();

void __cdecl InitSetting_sCloseButton()
{
    DAT_00f64f70.Setting::Setting();
    atexit(DestroySetting_sCloseButton);
}
}

// @f3 0x00ccee40
// name: invented. Start-up code: registers the setting "sRSMGreenAbbrev".
#include <stdlib.h>
namespace f3m_00ccee40 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64208;
void __cdecl DestroySetting_sRSMGreenAbbrev();

void __cdecl InitSetting_sRSMGreenAbbrev()
{
    DAT_00f64208.Setting::Setting();
    atexit(DestroySetting_sRSMGreenAbbrev);
}
}

// @f3 0x00cd4ba0
// name: invented. Start-up code: registers the setting "sVATSMessageLowAP".
#include <stdlib.h>
namespace f3m_00cd4ba0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64db4;
void __cdecl DestroySetting_sVATSMessageLowAP();

void __cdecl InitSetting_sVATSMessageLowAP()
{
    DAT_00f64db4.Setting::Setting();
    atexit(DestroySetting_sVATSMessageLowAP);
}
}

// @f3 0x00cce900
// Start-up code: registers the setting "iHairColor15".
#include <stdlib.h>
namespace f3m_00cce900 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64160;
void __cdecl DestroySetting_iHairColor15();

void __cdecl FUN_00cce900()
{
    DAT_00f64160.Setting::Setting();
    atexit(DestroySetting_iHairColor15);
}
}

// @f3 0x00cd1000
// name: invented. Start-up code: registers the setting "sNoRepairInCombat".
#include <stdlib.h>

namespace f3m_00cd1000 {
struct SettingCollection { virtual void v00(); virtual void Add(void* setting); };
struct SettingBase { ~SettingBase(); };
struct SettingRegistration : SettingBase { SettingRegistration(); };
extern SettingCollection* DAT_010701a8;
extern SettingRegistration DAT_00f64640;
void __cdecl GameSettingCollection_Constructor();
void __cdecl DestroySetting_sNoRepairInCombat();
__forceinline SettingRegistration::SettingRegistration()
{
    GameSettingCollection_Constructor();
    DAT_010701a8->Add(this);
}
}
void __cdecl InitSetting_sNoRepairInCombat()
{
    f3m_00cd1000::DAT_00f64640.f3m_00cd1000::SettingRegistration::SettingRegistration();
    atexit(f3m_00cd1000::DestroySetting_sNoRepairInCombat);
}

// @f3 0x00cc9aa0
// name: invented. Start-up code: registers the setting "sMoveMarkerQuestion".
#include <stdlib.h>
namespace f3m_00cc9aa0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f637a0;
void __cdecl DestroySetting_sMoveMarkerQuestion();

void __cdecl InitSetting_sMoveMarkerQuestion()
{
    DAT_00f637a0.Setting::Setting();
    atexit(DestroySetting_sMoveMarkerQuestion);
}
}

// @f3 0x00cc8120
// name: invented. Start-up code: registers the setting "fQuestCinematicObjectiveFadeIn".
#include <stdlib.h>
namespace f3m_00cc8120 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63470;
void __cdecl DestroySetting_fQuestCinematicObjectiveFadeIn();

void __cdecl InitSetting_fQuestCinematicObjectiveFadeIn()
{
    DAT_00f63470.Setting::Setting();
    atexit(DestroySetting_fQuestCinematicObjectiveFadeIn);
}
}

// @f3 0x00cca520
// name: invented. Start-up code: registers the setting "fWorldMapMinZoom".
#include <stdlib.h>
namespace f3m_00cca520 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63908;
void __cdecl FUN_00d91d50();

void __cdecl InitSetting_fWorldMapMinZoom()
{
    DAT_00f63908.Setting::Setting();
    atexit(FUN_00d91d50);
}
}

// @f3 0x00cc7100
// name: invented. Start-up code: registers the setting "fDialogFocalDepthRange".
#include <stdlib.h>
namespace f3m_00cc7100 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f632cc;
void __cdecl FUN_00d91500();

void __cdecl InitSetting_fDialogFocalDepthRange()
{
    DAT_00f632cc.Setting::Setting();
    atexit(FUN_00d91500);
}
}

// @f3 0x00ccd340
// name: invented. Start-up code: registers the setting "sBeardcheeks".
#include <stdlib.h>
namespace f3m_00ccd340 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63f1c;
void __cdecl FUN_00d92530();

void __cdecl InitSetting_sBeardcheeks()
{
    DAT_00f63f1c.Setting::Setting();
    atexit(FUN_00d92530);
}
}

// @f3 0x00cc0200
// name: invented. Start-up code: registers the setting "fMagicFatigueDrainMult".
#include <stdlib.h>
namespace f3m_00cc0200 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62468;
void __cdecl DestroySetting_fMagicFatigueDrainMult();

void __cdecl InitSetting_fMagicFatigueDrainMult()
{
    DAT_00f62468.Setting::Setting();
    atexit(DestroySetting_fMagicFatigueDrainMult);
}
}

// @f3 0x00cdf030
// name: invented. Start-up code: registers the setting "fEyeHeadingMaxOffsetEmotionNeutral".
#include <stdlib.h>
namespace f3m_00cdf030 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f65948;
void __cdecl DestroySetting_fEyeHeadingMaxOffsetEmotionNeutral();

void __cdecl InitSetting_fEyeHeadingMaxOffsetEmotionNeutral()
{
    DAT_00f65948.Setting::Setting();
    atexit(DestroySetting_fEyeHeadingMaxOffsetEmotionNeutral);
}
}

// @f3 0x00cc0680
// name: invented. Start-up code: registers the setting "fMagicEnchantmentChargeBase".
#include <stdlib.h>

namespace f3m_00cc0680 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f624f8;
void __cdecl DestroySetting_fMagicEnchantmentChargeBase();

void __cdecl InitSetting_fMagicEnchantmentChargeBase()
{
    DAT_00f624f8.Setting::Setting();
    atexit(DestroySetting_fMagicEnchantmentChargeBase);
}
}

// @f3 0x00cd1ba0
// name: invented. Start-up code: registers the setting "sQuit".
#include <stdlib.h>

namespace f3m_00cd1ba0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f647b4;
void __cdecl DestroySetting_sQuit();

void __cdecl InitSetting_sQuit()
{
    DAT_00f647b4.Setting::Setting();
    atexit(DestroySetting_sQuit);
}
}

// @f3 0x00cded30
// name: invented. Start-up code: registers the setting "fEyeHeadingMaxOffsetEmotionAngry".
#include <stdlib.h>
namespace f3m_00cded30 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f658e8;
void __cdecl DestroySetting_fEyeHeadingMaxOffsetEmotionAngry();

void __cdecl InitSetting_fEyeHeadingMaxOffsetEmotionAngry()
{
    DAT_00f658e8.Setting::Setting();
    atexit(DestroySetting_fEyeHeadingMaxOffsetEmotionAngry);
}
}

// @f3 0x00ccc200
// name: invented. Start-up code: registers the setting "sChinshallow".
#include <stdlib.h>
namespace f3m_00ccc200 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63c80;
void __cdecl DestroySetting_sChinshallow();

void __cdecl InitSetting_sChinshallow()
{
    DAT_00f63c80.Setting::Setting();
    atexit(DestroySetting_sChinshallow);
}
}

// @f3 0x00cc8600
// name: invented. Start-up code: registers the setting "iHUDCompassIconBlinkMaxDist".
#include <stdlib.h>
namespace f3m_00cc8600 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f6350c;
void __cdecl DestroySetting_iHUDCompassIconBlinkMaxDist();

void __cdecl InitSetting_iHUDCompassIconBlinkMaxDist()
{
    DAT_00f6350c.Setting::Setting();
    atexit(DestroySetting_iHUDCompassIconBlinkMaxDist);
}
}

// @f3 0x00cc84e0
// name: invented. Start-up code: registers the setting "sSneakDanger".
#include <stdlib.h>
namespace f3m_00cc84e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f634e8;
void __cdecl DestroySetting_sSneakDanger();

void __cdecl InitSetting_sSneakDanger()
{
    DAT_00f634e8.Setting::Setting();
    atexit(DestroySetting_sSneakDanger);
}
}

// @f3 0x00cc6fe0
// name: invented. Start-up code: registers the setting "fDialogZoomInSeconds".
#include <stdlib.h>

namespace f3m_00cc6fe0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63248;
void __cdecl DestroySetting_fDialogZoomInSeconds();

void __cdecl InitSetting_fDialogZoomInSeconds()
{
    DAT_00f63248.Setting::Setting();
    atexit(DestroySetting_fDialogZoomInSeconds);
}
}

// @f3 0x00cc53c0
// name: invented. Start-up code: registers the setting "sNotEnoughCaps".
#include <stdlib.h>
namespace f3m_00cc53c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62ec4;
void __cdecl DestroySetting_sNotEnoughCaps();

void __cdecl InitSetting_sNotEnoughCaps()
{
    DAT_00f62ec4.Setting::Setting();
    atexit(DestroySetting_sNotEnoughCaps);
}
}

// @f3 0x00cc54e0
// name: invented. Start-up code: registers the setting "sCancelBarter".
#include <stdlib.h>
namespace f3m_00cc54e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62ee8;
void __cdecl DestroySetting_sCancelBarter();
}
void __cdecl InitSetting_sCancelBarter()
{
    f3m_00cc54e0::DAT_00f62ee8.f3m_00cc54e0::Setting::Setting();
    atexit(f3m_00cc54e0::DestroySetting_sCancelBarter);
}

// @f3 0x00ccd640
// name: invented. Start-up code: registers the setting "sEyeliner".
#include <stdlib.h>
extern RegistrySetting DAT_00f63f08;
namespace f3m_00ccd640 {
void __cdecl DestroySetting_sEyeliner();

void __cdecl InitSetting_sEyeliner()
{
    DAT_00f63f08.RegistrySetting::RegistrySetting();
    atexit(DestroySetting_sEyeliner);
}
}   // namespace f3m_00ccd640

// @f3 0x00cd3220
// name: invented. Start-up code: registers the setting "sActionMapping".
#include <stdlib.h>
namespace f3m_00cd3220 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64a84;
void __cdecl DestroySetting_sActionMapping();

void __cdecl InitSetting_sActionMapping()
{
    DAT_00f64a84.Setting::Setting();
    atexit(DestroySetting_sActionMapping);
}
}

// @f3 0x00cd5fc0
// name: invented. Start-up code: registers the setting "sSaveNotAvailable".
#include <stdlib.h>
namespace f3m_00cd5fc0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64fe8;
void __cdecl DestroySetting_sSaveNotAvailable();

void __cdecl InitSetting_sSaveNotAvailable()
{
    DAT_00f64fe8.Setting::Setting();
    atexit(DestroySetting_sSaveNotAvailable);
}
}

// @f3 0x00cd7640
// name: invented. Start-up code: registers the setting "sSuccessfulSneakAttackMain".
#include <stdlib.h>
extern RegistrySetting DAT_00f652b8;
namespace f3m_00cd7640 {
void __cdecl DestroySetting_sSuccessfulSneakAttackMain();

void __cdecl InitSetting_sSuccessfulSneakAttackMain()
{
    DAT_00f652b8.RegistrySetting::RegistrySetting();
    atexit(DestroySetting_sSuccessfulSneakAttackMain);
}
}   // namespace f3m_00cd7640

// @f3 0x00cc22a0
// name: invented. Start-up code: registers the setting "fMagicTelekinesisComplexSpringElasticity".
#include <stdlib.h>
namespace f3m_00cc22a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f6287c;
void __cdecl DestroySetting_fMagicTelekinesisComplexSpringElasticity();

void __cdecl InitSetting_fMagicTelekinesisComplexSpringElasticity()
{
    DAT_00f6287c.Setting::Setting();
    atexit(DestroySetting_fMagicTelekinesisComplexSpringElasticity);
}
}

// @f3 0x00ccc4a0
// name: invented. Start-up code: registers the setting "sEyestogether".
#include <stdlib.h>
namespace f3m_00ccc4a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63cd4;
void __cdecl DestroySetting_sEyestogether();

void __cdecl InitSetting_sEyestogether()
{
    DAT_00f63cd4.Setting::Setting();
    atexit(DestroySetting_sEyestogether);
}
}

// @f3 0x00cd4360
// name: invented. Start-up code: registers the setting "sStatsBody".
#include <stdlib.h>
namespace f3m_00cd4360 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64cac;
void __cdecl DestroySetting_sStatsBody();

void __cdecl InitSetting_sStatsBody()
{
    DAT_00f64cac.Setting::Setting();
    atexit(DestroySetting_sStatsBody);
}
}

// @f3 0x00cc36e0
// name: invented. Start-up code: registers the setting "iAbsorbNumBolts".
#include <stdlib.h>
namespace f3m_00cc36e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62b04;
void __cdecl DestroySetting_iAbsorbNumBolts();

void __cdecl InitSetting_iAbsorbNumBolts()
{
    DAT_00f62b04.Setting::Setting();
    atexit(DestroySetting_iAbsorbNumBolts);
}
}

// @f3 0x00cc9da0
// name: invented. Start-up code: registers the setting "sJournalTitleCompleted".
#include <stdlib.h>
namespace f3m_00cc9da0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63800;
void __cdecl DestroySetting_sJournalTitleCompleted();

void __cdecl InitSetting_sJournalTitleCompleted()
{
    DAT_00f63800.Setting::Setting();
    atexit(DestroySetting_sJournalTitleCompleted);
}
}

// @f3 0x00cc1580
// name: invented. Start-up code: registers the setting "fWortcraftChanceLuckDenom".
#include <stdlib.h>
namespace f3m_00cc1580 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f6269c;
void __cdecl FUN_00d90390();

void __cdecl InitSetting_fWortcraftChanceLuckDenom()
{
    DAT_00f6269c.Setting::Setting();
    atexit(FUN_00d90390);
}
}

// @f3 0x00ccf1a0
// name: invented. Start-up code: registers the setting "sRSMShapeOption01".
#include <stdlib.h>
namespace f3m_00ccf1a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64274;
void __cdecl DestroySetting_sRSMShapeOption01();

void __cdecl InitSetting_sRSMShapeOption01()
{
    DAT_00f64274.Setting::Setting();
    atexit(DestroySetting_sRSMShapeOption01);
}
}

// @f3 0x00ccbd80
// name: invented. Start-up code: registers the setting "sFacethin".
#include <stdlib.h>
namespace f3m_00ccbd80 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f63bf0;
void __cdecl DestroySetting_sFacethin();

void __cdecl InitSetting_sFacethin()
{
    DAT_00f63bf0.Setting::Setting();
    atexit(DestroySetting_sFacethin);
}
}

// @f3 0x00cd16c0
// name: invented. Start-up code: registers the setting "sNoSleepTrespass".
#include <stdlib.h>
namespace f3m_00cd16c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f64718;
void __cdecl DestroySetting_sNoSleepTrespass();

void __cdecl InitSetting_sNoSleepTrespass()
{
    DAT_00f64718.Setting::Setting();
    atexit(DestroySetting_sNoSleepTrespass);
}
}

// @f3 0x00cca400
// name: invented. Start-up code: registers the setting "sShowLocation".
#include <stdlib.h>
namespace f3m_00cca400 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f638cc;
void __cdecl DestroySetting_sShowLocation();
}

void __cdecl InitSetting_sShowLocation()
{
    using namespace f3m_00cca400;
    DAT_00f638cc.Setting::Setting();
    atexit(DestroySetting_sShowLocation);
}

// @f3 0x00cc2fc0
// name: invented. Start-up code: registers the setting "fShockSegmentLength".
namespace f3m_00cc2fc0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62a20;
void __cdecl DestroySetting_fShockSegmentLength();

void __cdecl InitSetting_fShockSegmentLength()
{
    DAT_00f62a20.Setting::Setting();
    atexit(DestroySetting_fShockSegmentLength);
}
}

// @f3 0x00cdf090
// Start-up code: registers the setting "fEyeHeadingMinOffsetEmotionNeutral".
namespace f3m_00cdf090 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f65954;
void __cdecl DestroySetting_fEyeHeadingMinOffsetEmotionNeutral();
extern void __cdecl FUN_00c00d1f(void (__cdecl*)()) throw();

void __cdecl FUN_00cdf090()
{
    DAT_00f65954.Setting::Setting();
    FUN_00c00d1f(DestroySetting_fEyeHeadingMinOffsetEmotionNeutral);
}
}

// @f3 0x00cc1880
// name: invented. Start-up code: registers the setting "fMagicSunDamageSunHiddenScale".
#include <stdlib.h>
namespace f3m_00cc1880 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62738;
void __cdecl DestroySetting_fMagicSunDamageSunHiddenScale();

void __cdecl InitSetting_fMagicSunDamageSunHiddenScale()
{
    DAT_00f62738.Setting::Setting();
    atexit(DestroySetting_fMagicSunDamageSunHiddenScale);
}
}

// @f3 0x00cd1240
// name: invented. Start-up code: registers the setting "sHour".
#include <stdlib.h>

namespace f3m_00cd1240 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64688;
void __cdecl DestroySetting_sHour();
}

void __cdecl InitSetting_sHour()
{
    f3m_00cd1240::DAT_00f64688.Setting::Setting();
    atexit(f3m_00cd1240::DestroySetting_sHour);
}

// @f3 0x00cd7ee0
// name: invented. Start-up code: registers the setting "sChemsWithdrawal".
#include <stdlib.h>

namespace f3m_00cd7ee0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f653cc;
void __cdecl DestroySetting_sChemsWithdrawal();
}

void __cdecl InitSetting_sChemsWithdrawal()
{
    f3m_00cd7ee0::DAT_00f653cc.Setting::Setting();
    atexit(f3m_00cd7ee0::DestroySetting_sChemsWithdrawal);
}

// @f3 0x00cd0f40
// name: invented. Start-up code: registers the setting "sRepairSkillTooLow".
#include <stdlib.h>

namespace f3m_00cd0f40 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64628;
void __cdecl DestroySetting_sRepairSkillTooLow();
}

void __cdecl InitSetting_sRepairSkillTooLow()
{
    f3m_00cd0f40::DAT_00f64628.Setting::Setting();
    atexit(f3m_00cd0f40::DestroySetting_sRepairSkillTooLow);
}

// @f3 0x00cd9200
// name: invented. Start-up code: registers the setting "sPCMenuHintA".
#include <stdlib.h>

namespace f3m_00cd9200 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f65630;
void __cdecl DestroySetting_sPCMenuHintA();
}

void __cdecl InitSetting_sPCMenuHintA()
{
    f3m_00cd9200::DAT_00f65630.Setting::Setting();
    atexit(f3m_00cd9200::DestroySetting_sPCMenuHintA);
}

// @f3 0x00cc97a0
// name: invented. Start-up code: registers the setting "sRequirementsText".
#include <stdlib.h>

namespace f3m_00cc97a0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63740;
void __cdecl DestroySetting_sRequirementsText();
}

void __cdecl InitSetting_sRequirementsText()
{
    f3m_00cc97a0::DAT_00f63740.Setting::Setting();
    atexit(f3m_00cc97a0::DestroySetting_sRequirementsText);
}

// @f3 0x00cd0520
// name: invented. Start-up code: registers the setting "sRSMToneOption10".
#include <stdlib.h>

namespace f3m_00cd0520 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f644e4;
void __cdecl DestroySetting_sRSMToneOption10();
}

void __cdecl InitSetting_sRSMToneOption10()
{
    f3m_00cd0520::DAT_00f644e4.Setting::Setting();
    atexit(f3m_00cd0520::DestroySetting_sRSMToneOption10);
}

// @f3 0x00cca1c0
// name: invented. Start-up code: registers the setting "sRemaining".
#include <stdlib.h>

namespace f3m_00cca1c0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f63884;
void __cdecl DestroySetting_sRemaining();
}

void __cdecl InitSetting_sRemaining()
{
    f3m_00cca1c0::DAT_00f63884.Setting::Setting();
    atexit(f3m_00cca1c0::DestroySetting_sRemaining);
}

// @f3 0x00cc43a0
// name: invented. Start-up code: registers the setting "sNext".
#include <stdlib.h>

namespace f3m_00cc43a0 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f62cc0;
void __cdecl DestroySetting_sNext();
}

void __cdecl InitSetting_sNext()
{
    f3m_00cc43a0::DAT_00f62cc0.Setting::Setting();
    atexit(f3m_00cc43a0::DestroySetting_sNext);
}

// @f3 0x00cd8480
// name: invented. Start-up code: registers the setting "sVampireTalk".
#include <stdlib.h>

namespace f3m_00cd8480 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f65480;
void __cdecl DestroySetting_sVampireTalk();
}

void __cdecl InitSetting_sVampireTalk()
{
    f3m_00cd8480::DAT_00f65480.Setting::Setting();
    atexit(f3m_00cd8480::DestroySetting_sVampireTalk);
}

// @f3 0x00ccf440
// name: invented. Start-up code: registers the setting "sRSMShapeOption08".
namespace f3m_00ccf440 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f642c8;
void __cdecl DestroySetting_sRSMShapeOption08();

void __cdecl InitSetting_sRSMShapeOption08()
{
    DAT_00f642c8.Setting::Setting();
    atexit(DestroySetting_sRSMShapeOption08);
}
}

// @f3 0x00cd54a0
// name: invented. Start-up code: registers the setting "sCanNotTrainHigher".
namespace f3m_00cd54a0 {
struct RegistrySetting;
struct Manager { virtual void v00(); virtual void Register(RegistrySetting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct RegistrySetting : Cleanup {
    __forceinline RegistrySetting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern RegistrySetting DAT_00f64ed4;
void __cdecl DestroySetting_sCanNotTrainHigher();
void __cdecl FUN_00c00d1f(void (*p)()) throw();
}

void __cdecl InitSetting_sCanNotTrainHigher()
{
    f3m_00cd54a0::DAT_00f64ed4.f3m_00cd54a0::RegistrySetting::RegistrySetting();
    f3m_00cd54a0::FUN_00c00d1f(f3m_00cd54a0::DestroySetting_sCanNotTrainHigher);
}

// @f3 0x00cca880
// name: invented. Start-up code: registers the setting "fLocalMapMaxZoom".
#include <stdlib.h>
namespace f3m_00cca880 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f6395c;
void __cdecl DestroySetting_fLocalMapMaxZoom();

void __cdecl InitSetting_fLocalMapMaxZoom()
{
    DAT_00f6395c.Setting::Setting();
    atexit(DestroySetting_fLocalMapMaxZoom);
}
}

// @f3 0x00cce840
// name: invented. Start-up code: registers the setting "iHairColor13".
#include <stdlib.h>

namespace f3m_00cce840 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f64148;
void __cdecl DestroySetting_iHairColor13();
}

void __cdecl InitSetting_iHairColor13()
{
    f3m_00cce840::DAT_00f64148.Setting::Setting();
    atexit(f3m_00cce840::DestroySetting_iHairColor13);
}

// @f3 0x00cd6320
// name: invented. Start-up code: registers the setting "sMenuDisplayLevelString".
#include <stdlib.h>

namespace f3m_00cd6320 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f65054;
void __cdecl DestroySetting_sMenuDisplayLevelString();
}

void __cdecl InitSetting_sMenuDisplayLevelString()
{
    f3m_00cd6320::DAT_00f65054.Setting::Setting();
    atexit(f3m_00cd6320::DestroySetting_sMenuDisplayLevelString);
}

// @f3 0x00cc0740
// name: invented. Start-up code: registers the setting "fMagicEnchantmentDrainBase".
namespace f3m_00cc0740 {
struct SettingCollection { virtual void v00(); virtual void Add(void* setting); };
struct SettingBase { ~SettingBase(); };
// the Setting at 0x00f62510 is statically initialised (vtable, value, name); only the registration part of its
// constructor runs dynamically
struct SettingRegistration : SettingBase { SettingRegistration(); };
extern SettingCollection* DAT_010701a8;
extern SettingRegistration DAT_00f62510;
void __cdecl GameSettingCollection_Constructor();   // creates the setting collection singleton on first use
void __cdecl DestroySetting_fMagicEnchantmentDrainBase();   // atexit destructor of the setting
__forceinline SettingRegistration::SettingRegistration()
{
    GameSettingCollection_Constructor();
    DAT_010701a8->Add(this);
}
}

void __cdecl InitSetting_fMagicEnchantmentDrainBase()
{
    f3m_00cc0740::DAT_00f62510.f3m_00cc0740::SettingRegistration::SettingRegistration();
    atexit(f3m_00cc0740::DestroySetting_fMagicEnchantmentDrainBase);
}

// @f3 0x00cc1e80
// name: invented. Start-up code: registers the setting "fMagicLightRadiusBase".
namespace f3m_00cc1e80 {
struct SettingCollection { virtual void v00(); virtual void Add(void* setting); };
struct SettingBase { ~SettingBase(); };
// the Setting at 0x00f627f8 is statically initialised (vtable, value, name); only the registration part of its
// constructor runs dynamically
struct SettingRegistration : SettingBase { SettingRegistration(); };
extern SettingCollection* DAT_010701a8;
extern SettingRegistration DAT_00f627f8;
void __cdecl GameSettingCollection_Constructor();   // creates the setting collection singleton on first use
void __cdecl DestroySetting_fMagicLightRadiusBase();   // atexit destructor of the setting
__forceinline SettingRegistration::SettingRegistration()
{
    GameSettingCollection_Constructor();
    DAT_010701a8->Add(this);
}
}

void __cdecl InitSetting_fMagicLightRadiusBase()
{
    f3m_00cc1e80::DAT_00f627f8.f3m_00cc1e80::SettingRegistration::SettingRegistration();
    atexit(f3m_00cc1e80::DestroySetting_fMagicLightRadiusBase);
}

// @f3 0x00cc1c40
// name: invented. Start-up code: registers the setting "fItemPointsMult".
#include <stdlib.h>

namespace f3m_00cc1c40 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f627b0;
void __cdecl DestroySetting_fItemPointsMult();
}

void __cdecl InitSetting_fItemPointsMult()
{
    f3m_00cc1c40::DAT_00f627b0.Setting::Setting();
    atexit(f3m_00cc1c40::DestroySetting_fItemPointsMult);
}

// @f3 0x00cc25a0
// name: invented. Start-up code: registers the setting "iMagicMaxPotionsJourneyman".
namespace f3m_00cc25a0 {
struct SettingCollection { virtual void v00(); virtual void Add(void* setting); };
struct SettingBase { ~SettingBase(); };
// the Setting at 0x00f628dc is statically initialised (vtable, value, name); only the registration part of its
// constructor runs dynamically
struct SettingRegistration : SettingBase { SettingRegistration(); };
extern SettingCollection* DAT_010701a8;
extern SettingRegistration DAT_00f628dc;
void __cdecl GameSettingCollection_Constructor();   // creates the setting collection singleton on first use
void __cdecl DestroySetting_iMagicMaxPotionsJourneyman();   // atexit destructor of the setting
__forceinline SettingRegistration::SettingRegistration()
{
    GameSettingCollection_Constructor();
    DAT_010701a8->Add(this);
}
}

void __cdecl InitSetting_iMagicMaxPotionsJourneyman()
{
    f3m_00cc25a0::DAT_00f628dc.f3m_00cc25a0::SettingRegistration::SettingRegistration();
    atexit(f3m_00cc25a0::DestroySetting_iMagicMaxPotionsJourneyman);
}

// @f3 0x00cc5660
// name: invented. Start-up code: registers the setting "sAttributesCount".
namespace f3m_00cc5660 {
struct SettingCollection { virtual void v00(); virtual void Add(void* setting); };
struct SettingBase { ~SettingBase(); };
// the Setting at 0x00f62f18 is statically initialised (vtable, value, name); only the registration part of its
// constructor runs dynamically
struct SettingRegistration : SettingBase { SettingRegistration(); };
extern SettingCollection* DAT_010701a8;
extern SettingRegistration DAT_00f62f18;
void __cdecl GameSettingCollection_Constructor();   // creates the setting collection singleton on first use
void __cdecl DestroySetting_sAttributesCount();   // atexit destructor of the setting
__forceinline SettingRegistration::SettingRegistration()
{
    GameSettingCollection_Constructor();
    DAT_010701a8->Add(this);
}
}

void __cdecl InitSetting_sAttributesCount()
{
    f3m_00cc5660::DAT_00f62f18.f3m_00cc5660::SettingRegistration::SettingRegistration();
    atexit(f3m_00cc5660::DestroySetting_sAttributesCount);
}

// @f3 0x00cc7880
// name: invented. Start-up code: registers the setting "sRadsPerSecond".
namespace f3m_00cc7880 {
struct SettingCollection { virtual void v00(); virtual void Add(void* setting); };
struct SettingBase { ~SettingBase(); };
// the Setting at 0x00f6335c is statically initialised (vtable, value, name); only the registration part of its
// constructor runs dynamically
struct SettingRegistration : SettingBase { SettingRegistration(); };
extern SettingCollection* DAT_010701a8;
extern SettingRegistration DAT_00f6335c;
void __cdecl GameSettingCollection_Constructor();   // creates the setting collection singleton on first use
void __cdecl DestroySetting_sRadsPerSecond();   // atexit destructor of the setting
__forceinline SettingRegistration::SettingRegistration()
{
    GameSettingCollection_Constructor();
    DAT_010701a8->Add(this);
}
}

void __cdecl InitSetting_sRadsPerSecond()
{
    f3m_00cc7880::DAT_00f6335c.f3m_00cc7880::SettingRegistration::SettingRegistration();
    atexit(f3m_00cc7880::DestroySetting_sRadsPerSecond);
}

// @f3 0x00cc7f40
// name: invented. Start-up code: registers the setting "sHUDUseKey".
namespace f3m_00cc7f40 {
struct SettingCollection { virtual void v00(); virtual void Add(void* setting); };
struct SettingBase { ~SettingBase(); };
// the Setting at 0x00f63434 is statically initialised (vtable, value, name); only the registration part of its
// constructor runs dynamically
struct SettingRegistration : SettingBase { SettingRegistration(); };
extern SettingCollection* DAT_010701a8;
extern SettingRegistration DAT_00f63434;
void __cdecl GameSettingCollection_Constructor();   // creates the setting collection singleton on first use
void __cdecl DestroySetting_sHUDUseKey();   // atexit destructor of the setting
__forceinline SettingRegistration::SettingRegistration()
{
    GameSettingCollection_Constructor();
    DAT_010701a8->Add(this);
}
}

void __cdecl InitSetting_sHUDUseKey()
{
    f3m_00cc7f40::DAT_00f63434.f3m_00cc7f40::SettingRegistration::SettingRegistration();
    atexit(f3m_00cc7f40::DestroySetting_sHUDUseKey);
}

// @f3 0x00cc9620
// name: invented. Start-up code: registers the setting "sLevelUpPerkCounterPl".
namespace f3m_00cc9620 {
struct SettingCollection { virtual void v00(); virtual void Add(void* setting); };
struct SettingBase { ~SettingBase(); };
// the Setting at 0x00f63710 is statically initialised (vtable, value, name); only the registration part of its
// constructor runs dynamically
struct SettingRegistration : SettingBase { SettingRegistration(); };
extern SettingCollection* DAT_010701a8;
extern SettingRegistration DAT_00f63710;
void __cdecl GameSettingCollection_Constructor();   // creates the setting collection singleton on first use
void __cdecl DestroySetting_sLevelUpPerkCounterPl();   // atexit destructor of the setting
__forceinline SettingRegistration::SettingRegistration()
{
    GameSettingCollection_Constructor();
    DAT_010701a8->Add(this);
}
}

void __cdecl InitSetting_sLevelUpPerkCounterPl()
{
    f3m_00cc9620::DAT_00f63710.f3m_00cc9620::SettingRegistration::SettingRegistration();
    atexit(f3m_00cc9620::DestroySetting_sLevelUpPerkCounterPl);
}

// @f3 0x00cc96e0
// name: invented. Start-up code: registers the setting "sSkillIncreasedNum".
namespace f3m_00cc96e0 {
struct SettingCollection { virtual void v00(); virtual void Add(void* setting); };
struct SettingBase { ~SettingBase(); };
// the Setting at 0x00f63728 is statically initialised (vtable, value, name); only the registration part of its
// constructor runs dynamically
struct SettingRegistration : SettingBase { SettingRegistration(); };
extern SettingCollection* DAT_010701a8;
extern SettingRegistration DAT_00f63728;
void __cdecl GameSettingCollection_Constructor();   // creates the setting collection singleton on first use
void __cdecl DestroySetting_sSkillIncreasedNum();   // atexit destructor of the setting
__forceinline SettingRegistration::SettingRegistration()
{
    GameSettingCollection_Constructor();
    DAT_010701a8->Add(this);
}
}

void __cdecl InitSetting_sSkillIncreasedNum()
{
    f3m_00cc96e0::DAT_00f63728.f3m_00cc96e0::SettingRegistration::SettingRegistration();
    atexit(f3m_00cc96e0::DestroySetting_sSkillIncreasedNum);
}

// @f3 0x00cc9d40
// name: invented. Start-up code: registers the setting "sJournalTitleCurrent".
namespace f3m_00cc9d40 {
struct SettingCollection { virtual void v00(); virtual void Add(void* setting); };
struct SettingBase { ~SettingBase(); };
// the Setting at 0x00f637f4 is statically initialised (vtable, value, name); only the registration part of its
// constructor runs dynamically
struct SettingRegistration : SettingBase { SettingRegistration(); };
extern SettingCollection* DAT_010701a8;
extern SettingRegistration DAT_00f637f4;
void __cdecl GameSettingCollection_Constructor();   // creates the setting collection singleton on first use
void __cdecl DestroySetting_sJournalTitleCurrent();   // atexit destructor of the setting
__forceinline SettingRegistration::SettingRegistration()
{
    GameSettingCollection_Constructor();
    DAT_010701a8->Add(this);
}
}

void __cdecl InitSetting_sJournalTitleCurrent()
{
    f3m_00cc9d40::DAT_00f637f4.f3m_00cc9d40::SettingRegistration::SettingRegistration();
    atexit(f3m_00cc9d40::DestroySetting_sJournalTitleCurrent);
}

// @f3 0x00cca5e0
// name: invented. Start-up code: registers the setting "fWorldMapMarkerMinSize".
namespace f3m_00cca5e0 {
struct SettingCollection { virtual void v00(); virtual void Add(void* setting); };
struct SettingBase { ~SettingBase(); };
// the Setting at 0x00f63908 is statically initialised (vtable, value, name); only the registration part of its
// constructor runs dynamically
struct SettingRegistration : SettingBase { SettingRegistration(); };
extern SettingCollection* DAT_010701a8;
extern SettingRegistration DAT_00f63908;
void __cdecl GameSettingCollection_Constructor();   // creates the setting collection singleton on first use
void __cdecl FUN_00d91d50();   // atexit destructor of the setting
__forceinline SettingRegistration::SettingRegistration()
{
    GameSettingCollection_Constructor();
    DAT_010701a8->Add(this);
}
}

void __cdecl InitSetting_fWorldMapMarkerMinSize()
{
    f3m_00cca5e0::DAT_00f63908.f3m_00cca5e0::SettingRegistration::SettingRegistration();
    atexit(f3m_00cca5e0::FUN_00d91d50);
}

// @f3 0x00ccd460
// name: invented. Start-up code: registers the setting "sBeardmoustache".
namespace f3m_00ccd460 {
struct SettingCollection { virtual void v00(); virtual void Add(void* setting); };
struct SettingBase { ~SettingBase(); };
// the Setting at 0x00f63ecc is statically initialised (vtable, value, name); only the registration part of its
// constructor runs dynamically
struct SettingRegistration : SettingBase { SettingRegistration(); };
extern SettingCollection* DAT_010701a8;
extern SettingRegistration DAT_00f63ecc;
void __cdecl GameSettingCollection_Constructor();   // creates the setting collection singleton on first use
void __cdecl DestroySetting_sBeardmoustache();   // atexit destructor of the setting
__forceinline SettingRegistration::SettingRegistration()
{
    GameSettingCollection_Constructor();
    DAT_010701a8->Add(this);
}
}

void __cdecl InitSetting_sBeardmoustache()
{
    f3m_00ccd460::DAT_00f63ecc.f3m_00ccd460::SettingRegistration::SettingRegistration();
    atexit(f3m_00ccd460::DestroySetting_sBeardmoustache);
}

// @f3 0x00cd0040
// name: invented. Start-up code: registers the setting "sRSMShapeOption51".
namespace f3m_00cd0040 {
struct SettingCollection { virtual void v00(); virtual void Add(void* setting); };
struct SettingBase { ~SettingBase(); };
// the Setting at 0x00f64448 is statically initialised (vtable, value, name); only the registration part of its
// constructor runs dynamically
struct SettingRegistration : SettingBase { SettingRegistration(); };
extern SettingCollection* DAT_010701a8;
extern SettingRegistration DAT_00f64448;
void __cdecl GameSettingCollection_Constructor();   // creates the setting collection singleton on first use
void __cdecl DestroySetting_sRSMShapeOption51();   // atexit destructor of the setting
__forceinline SettingRegistration::SettingRegistration()
{
    GameSettingCollection_Constructor();
    DAT_010701a8->Add(this);
}
}

void __cdecl InitSetting_sRSMShapeOption51()
{
    f3m_00cd0040::DAT_00f64448.f3m_00cd0040::SettingRegistration::SettingRegistration();
    atexit(f3m_00cd0040::DestroySetting_sRSMShapeOption51);
}

// @f3 0x00cd5920
// name: invented. Start-up code: registers the setting "sPicksRemainingText".
namespace f3m_00cd5920 {
struct SettingCollection { virtual void v00(); virtual void Add(void* setting); };
struct SettingBase { ~SettingBase(); };
// the Setting at 0x00f64f64 is statically initialised (vtable, value, name); only the registration part of its
// constructor runs dynamically
struct SettingRegistration : SettingBase { SettingRegistration(); };
extern SettingCollection* DAT_010701a8;
extern SettingRegistration DAT_00f64f64;
void __cdecl GameSettingCollection_Constructor();   // creates the setting collection singleton on first use
void __cdecl DestroySetting_sPicksRemainingText();   // atexit destructor of the setting
__forceinline SettingRegistration::SettingRegistration()
{
    GameSettingCollection_Constructor();
    DAT_010701a8->Add(this);
}
}

void __cdecl InitSetting_sPicksRemainingText()
{
    f3m_00cd5920::DAT_00f64f64.f3m_00cd5920::SettingRegistration::SettingRegistration();
    atexit(f3m_00cd5920::DestroySetting_sPicksRemainingText);
}

// @f3 0x00cd6b00
// name: invented. Start-up code: registers the setting "sNewGame".
namespace f3m_00cd6b00 {
struct SettingCollection { virtual void v00(); virtual void Add(void* setting); };
struct SettingBase { ~SettingBase(); };
// the Setting at 0x00f65150 is statically initialised (vtable, value, name); only the registration part of its
// constructor runs dynamically
struct SettingRegistration : SettingBase { SettingRegistration(); };
extern SettingCollection* DAT_010701a8;
extern SettingRegistration DAT_00f65150;
void __cdecl GameSettingCollection_Constructor();   // creates the setting collection singleton on first use
void __cdecl DestroySetting_sNewGame();   // atexit destructor of the setting
__forceinline SettingRegistration::SettingRegistration()
{
    GameSettingCollection_Constructor();
    DAT_010701a8->Add(this);
}
}

void __cdecl InitSetting_sNewGame()
{
    f3m_00cd6b00::DAT_00f65150.f3m_00cd6b00::SettingRegistration::SettingRegistration();
    atexit(f3m_00cd6b00::DestroySetting_sNewGame);
}

// @f3 0x00cd7160
// name: invented. Start-up code: registers the setting "sSaveGame".
namespace f3m_00cd7160 {
struct SettingCollection { virtual void v00(); virtual void Add(void* setting); };
struct SettingBase { ~SettingBase(); };
// the Setting at 0x00f6521c is statically initialised (vtable, value, name); only the registration part of its
// constructor runs dynamically
struct SettingRegistration : SettingBase { SettingRegistration(); };
extern SettingCollection* DAT_010701a8;
extern SettingRegistration DAT_00f6521c;
void __cdecl GameSettingCollection_Constructor();   // creates the setting collection singleton on first use
void __cdecl DestroySetting_sSaveGame();   // atexit destructor of the setting
__forceinline SettingRegistration::SettingRegistration()
{
    GameSettingCollection_Constructor();
    DAT_010701a8->Add(this);
}
}

void __cdecl InitSetting_sSaveGame()
{
    f3m_00cd7160::DAT_00f6521c.f3m_00cd7160::SettingRegistration::SettingRegistration();
    atexit(f3m_00cd7160::DestroySetting_sSaveGame);
}

// @f3 0x00cdee50
// name: invented. Start-up code: registers the setting "fEyePitchMinOffsetEmotionFear".
namespace f3m_00cdee50 {
struct SettingCollection { virtual void v00(); virtual void Add(void* setting); };
struct SettingBase { ~SettingBase(); };
// the Setting at 0x00f6590c is statically initialised (vtable, value, name); only the registration part of its
// constructor runs dynamically
struct SettingRegistration : SettingBase { SettingRegistration(); };
extern SettingCollection* DAT_010701a8;
extern SettingRegistration DAT_00f6590c;
void __cdecl GameSettingCollection_Constructor();   // creates the setting collection singleton on first use
void __cdecl DestroySetting_fEyePitchMinOffsetEmotionFear();   // atexit destructor of the setting
__forceinline SettingRegistration::SettingRegistration()
{
    GameSettingCollection_Constructor();
    DAT_010701a8->Add(this);
}
}

void __cdecl InitSetting_fEyePitchMinOffsetEmotionFear()
{
    f3m_00cdee50::DAT_00f6590c.f3m_00cdee50::SettingRegistration::SettingRegistration();
    atexit(f3m_00cdee50::DestroySetting_fEyePitchMinOffsetEmotionFear);
}

// @f3 0x00cdfd10
// name: invented. Start-up code: registers the setting "fLeafRockSpeedSwayInfluence".
namespace f3m_00cdfd10 {
struct SettingCollection { virtual void v00(); virtual void Add(void* setting); };
struct SettingBase { ~SettingBase(); };
// the Setting at 0x00f65f44 is statically initialised (vtable, value, name); only the registration part of its
// constructor runs dynamically
struct SettingRegistration : SettingBase { SettingRegistration(); };
extern SettingCollection* DAT_010701a8;
extern SettingRegistration DAT_00f65f44;
void __cdecl GameSettingCollection_Constructor();   // creates the setting collection singleton on first use
void __cdecl DestroySetting_fLeafRockSpeedSwayInfluence();   // atexit destructor of the setting
__forceinline SettingRegistration::SettingRegistration()
{
    GameSettingCollection_Constructor();
    DAT_010701a8->Add(this);
}
}

void __cdecl InitSetting_fLeafRockSpeedSwayInfluence()
{
    f3m_00cdfd10::DAT_00f65f44.f3m_00cdfd10::SettingRegistration::SettingRegistration();
    atexit(f3m_00cdfd10::DestroySetting_fLeafRockSpeedSwayInfluence);
}

// @f3 0x00cc5b40
// name: invented. Start-up code: registers the setting "iComputersDisplayRateMenus".
#include <stdlib.h>
namespace f3m_00cc5b40 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f62fb4;
void __cdecl DestroySetting_iComputersDisplayRateMenus();

void __cdecl InitSetting_iComputersDisplayRateMenus()
{
    DAT_00f62fb4.Setting::Setting();
    atexit(DestroySetting_iComputersDisplayRateMenus);
}
}

// @f3 0x00cd5be0
#include <stdlib.h>
extern SettingStandIn DAT_010732fc;
extern const char DAT_00df7dd4[];
namespace f3m_00cd5be0 {

void __cdecl FUN_00d90af0();

// pdb: `dynamic initializer for 'iSweetSpotLengthMinEasy'' | MenuGamesettings.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_iSweetSpotLengthMinEasy()
{
    DAT_010732fc.FUN_0043b7f0(DAT_00df7dd4, 200);
    atexit(FUN_00d90af0);
}
}   // namespace f3m_00cd5be0

// @f3 0x00cde220
struct Obj010739bc
{
    void FUN_008a8440();
};

extern Obj010739bc DAT_010739bc;

// pdb: `dynamic initializer for 'NiAnimationSDMObject'' | BSFaceGenAnimationData.obj | fnv360_0822_retail, objrun_open, low
void FUN_00cde220()
{
    DAT_010739bc.FUN_008a8440();
}

// @f3 0x00cdf350
struct Obj01073b28
{
    void FUN_008a8440();
};

extern Obj01073b28 DAT_01073b28;

// pdb: `dynamic initializer for 'NiAnimationSDMObject'' | BSFaceGenModel.obj | fnv360_0822_retail, objrun_open, low
void FUN_00cdf350()
{
    DAT_01073b28.FUN_008a8440();
}

// @f3 0x00cdf8f0
struct Obj01073bfc
{
    void FUN_008a8440();
};

extern Obj01073bfc DAT_01073bfc;

// pdb: `dynamic initializer for 'NiAnimationSDMObject'' | BSFaceGenNiNode.obj | fnv360_0822_retail, objrun_open, low
void FUN_00cdf8f0()
{
    DAT_01073bfc.FUN_008a8440();
}

// @f3 0x00cdfac0
struct Obj01073ce0
{
    void FUN_008a8440();
};

extern Obj01073ce0 DAT_01073ce0;

void FUN_00cdfac0()
{
    DAT_01073ce0.FUN_008a8440();
}
