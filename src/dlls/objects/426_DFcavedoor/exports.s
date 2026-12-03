.option pic2
.section ".exports"
.global _exports
_exports:

# ctor/dtor
.dword DFcavedoor_ctor
.dword DFcavedoor_dtor

# export table
/*0*/ .dword DFcavedoor_obj_Setup
/*1*/ .dword DFcavedoor_obj_Control
/*2*/ .dword DFcavedoor_obj_Update
/*3*/ .dword DFcavedoor_obj_Print
/*4*/ .dword DFcavedoor_obj_Free
/*5*/ .dword DFcavedoor_obj_GetModelFlags
/*6*/ .dword DFcavedoor_obj_GetDataSize
