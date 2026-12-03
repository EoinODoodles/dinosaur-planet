#include "game/objects/setups/103.h"
#include "common.h"

// offset: 0x0 | ctor
void DFcavedoor_ctor(void* dll) { }

// offset: 0xC | dtor
void DFcavedoor_dtor(void* dll) { }

// offset: 0x18 | func: 0 | export: 0
void DFcavedoor_obj_Setup(Object* self, Ctrl103_Setup* setup, s32 reset) {
    self->srt.roll = setup->roll << 8;
    self->srt.pitch = setup->pitch << 8;
    self->srt.yaw = setup->yaw << 8;
}

// offset: 0x48 | func: 1 | export: 1
void DFcavedoor_obj_Control(Object* self) {
    if (!(self->srt.flags & OBJFLAG_INVISIBLE) && (mainGetBits(BIT_DF_Mole_Cave_Destroy_Door))) {
        self->srt.flags |= OBJFLAG_INVISIBLE;
    }
}

// offset: 0xB0 | func: 2 | export: 2
void DFcavedoor_obj_Update(Object* self) { }

// offset: 0xBC | func: 3 | export: 3
void DFcavedoor_obj_Print(Object* self, Gfx** gdl, Mtx** mtxs, Vtx** vtxs, DLTri** pols, s8 visibility) {
    if (visibility) {
        objprintDrawModel(self, gdl, mtxs, vtxs, pols, 1.0f);
    }
}

// offset: 0x110 | func: 4 | export: 4
void DFcavedoor_obj_Free(Object* self, s32 onlySelf) { }

// offset: 0x120 | func: 5 | export: 5
u32 DFcavedoor_obj_GetModelFlags(Object* self) {
    return MODFLAGS_NONE;
}

// offset: 0x130 | func: 6 | export: 6
u32 DFcavedoor_obj_GetDataSize(Object* self, u32 offsetAddr) {
    return 0;
}
