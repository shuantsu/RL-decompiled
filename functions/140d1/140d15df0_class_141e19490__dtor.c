/* class_141e19490::~class_141e19490 @ 0x140d15df0
 * name: class_141e19490::~class_141e19490 (vtable); C name class_141e19490__dtor
 * 882 bytes, 67 blocks, 197 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d15e2c SteamAPI_UnregisterCallback (import)
 *   0x140d15e49 SteamAPI_UnregisterCallback (import)
 *   0x140d15e5f SteamAPI_UnregisterCallback (import)
 *   0x140d15e75 SteamAPI_UnregisterCallback (import)
 *   0x140d15e92 SteamAPI_UnregisterCallback (import)
 *   0x140d15eaf SteamAPI_UnregisterCallback (import)
 *   0x140d15ec5 SteamAPI_UnregisterCallback (import)
 *   0x140d15edb SteamAPI_UnregisterCallback (import)
 *   0x140d15ef8 SteamAPI_UnregisterCallback (import)
 *   0x140d15f0e SteamAPI_UnregisterCallback (import)
 *   0x140d15f24 SteamAPI_UnregisterCallback (import)
 *   0x140d15f41 SteamAPI_UnregisterCallback (import)
 *   0x140d15f57 SteamAPI_UnregisterCallback (import)
 *   0x140d15f6d SteamAPI_UnregisterCallback (import)
 *   0x140d15f83 SteamAPI_UnregisterCallback (import)
 *   0x140d15fa0 SteamAPI_UnregisterCallback (import)
 *   0x140d15fb6 SteamAPI_UnregisterCallback (import)
 *   0x140d15fcc SteamAPI_UnregisterCallback (import)
 *   0x140d15fe9 SteamAPI_UnregisterCallback (import)
 *   0x140d15fff SteamAPI_UnregisterCallback (import)
 *   0x140d16015 SteamAPI_UnregisterCallback (import)
 *   0x140d1602b SteamAPI_UnregisterCallback (import)
 *   0x140d16048 SteamAPI_UnregisterCallback (import)
 *   0x140d1605e SteamAPI_UnregisterCallback (import)
 *   0x140d16074 SteamAPI_UnregisterCallback (import)
 *   0x140d1608a SteamAPI_UnregisterCallback (import)
 *   0x140d160a0 SteamAPI_UnregisterCallback (import)
 *   0x140d160bd SteamAPI_UnregisterCallback (import)
 *   0x140d160da SteamAPI_UnregisterCallback (import)
 *   0x140d160f0 SteamAPI_UnregisterCallback (import)
 *   0x140d16106 SteamAPI_UnregisterCallback (import)
 *   0x140d1611c SteamAPI_UnregisterCallback (import)
 *   0x140d16132 SteamAPI_UnregisterCallback (import)
 * tail calls:
 *   class_141d8c6b8::~class_141d8c6b8
 * structure: 33 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e19250 g_141e19250 stored
 *   0x141e19280 g_141e19280 stored
 *   0x141e192b0 g_141e192b0 stored
 *   0x141e192e0 g_141e192e0 stored
 *   0x141e19310 g_141e19310 stored
 *   0x141e19340 g_141e19340 stored
 *   0x141e19370 g_141e19370 stored
 *   0x141e193a0 g_141e193a0 stored
 *   0x141e193d0 g_141e193d0 stored
 *   0x141e19400 g_141e19400 stored
 *   0x141e19430 g_141e19430 stored
 *   0x141e19460 g_141e19460 stored
 *   0x141e19490 g_141e19490 stored
 * destructor of class_141e19490 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141e19490__dtor(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e19490; /* likely: a class, its layout is in types.h; fields used here: f0xf8_64, f0x100_8, f0x118_64, f0x120_8, f0x138_64, f0x140_8, f0x158_64, f0x160_8, f0x178_64, f0x180_8, f0x198_64, f0x1a0_8, f0x1b8_64, f0x1c0_8, f0x1d8_64, f0x1e0_8, … (66 in all) */

// 0x140d15df0 class_141e19490__dtor (882 bytes)
// likely: that there is no result (heuristic)
void class_141e19490__dtor(struct class_141e19490 *this)
{
    uint8_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33;

    this->vt = (void *)&g_141e19490;
    v1 = this->f0x500_8 & 1;
    this->f0x4f8_64 = (uint64_t)&g_141e19400;
    if (v1 != 0) {
        SteamAPI_UnregisterCallback((void *)this + 1272) /* likely */;
    }
    v2 = this->f0x4e0_8 & 1;
    this->f0x4d8_64 = (uint64_t)&g_141e19280;
    if (v2 != 0) {
        SteamAPI_UnregisterCallback((void *)this + 1240) /* likely */;
    }
    v3 = this->f0x4c0_8 & 1;
    this->f0x4b8_64 = (uint64_t)&g_141e19400;
    if (v3 != 0) {
        SteamAPI_UnregisterCallback((void *)this + 1208) /* likely */;
    }
    v4 = this->f0x4a0_8 & 1;
    this->f0x498_64 = (uint64_t)&g_141e19280;
    if (v4 != 0) {
        SteamAPI_UnregisterCallback((void *)this + 1176) /* likely */;
    }
    v5 = this->f0x480_8 & 1;
    this->f0x478_64 = (uint64_t)&g_141e19460;
    if (v5 != 0) {
        SteamAPI_UnregisterCallback((void *)this + 1144) /* likely */;
    }
    v6 = this->f0x460_8 & 1;
    this->f0x458_64 = (uint64_t)&g_141e192b0;
    if (v6 != 0) {
        SteamAPI_UnregisterCallback((void *)this + 1112) /* likely */;
    }
    v7 = this->f0x440_8 & 1;
    this->f0x438_64 = (uint64_t)&g_141e192b0;
    if (v7 != 0) {
        SteamAPI_UnregisterCallback((void *)this + 1080) /* likely */;
    }
    v8 = this->f0x420_8 & 1;
    this->f0x418_64 = (uint64_t)&g_141e19280;
    if (v8 != 0) {
        SteamAPI_UnregisterCallback((void *)this + 1048) /* likely */;
    }
    v9 = this->f0x400_8 & 1;
    this->f0x3f8_64 = (uint64_t)&g_141e19370;
    if (v9 != 0) {
        SteamAPI_UnregisterCallback((void *)this + 1016) /* likely */;
    }
    v10 = this->f0x3e0_8 & 1;
    this->f0x3d8_64 = (uint64_t)&g_141e19280;
    if (v10 != 0) {
        SteamAPI_UnregisterCallback((void *)this + 984) /* likely */;
    }
    v11 = this->f0x3c0_8 & 1;
    this->f0x3b8_64 = (uint64_t)&g_141e19280;
    if (v11 != 0) {
        SteamAPI_UnregisterCallback((void *)this + 952) /* likely */;
    }
    v12 = this->f0x3a0_8 & 1;
    this->f0x398_64 = (uint64_t)&g_141e19430;
    if (v12 != 0) {
        SteamAPI_UnregisterCallback((void *)this + 920) /* likely */;
    }
    v13 = this->f0x380_8 & 1;
    this->f0x378_64 = (uint64_t)&g_141e19280;
    if (v13 != 0) {
        SteamAPI_UnregisterCallback((void *)this + 888) /* likely */;
    }
    v14 = this->f0x360_8 & 1;
    this->f0x358_64 = (uint64_t)&g_141e19280;
    if (v14 != 0) {
        SteamAPI_UnregisterCallback((void *)this + 856) /* likely */;
    }
    v15 = this->f0x340_8 & 1;
    this->f0x338_64 = (uint64_t)&g_141e192b0;
    if (v15 != 0) {
        SteamAPI_UnregisterCallback((void *)this + 824) /* likely */;
    }
    v16 = this->f0x320_8 & 1;
    this->f0x318_64 = (uint64_t)&g_141e193d0;
    if (v16 != 0) {
        SteamAPI_UnregisterCallback((void *)this + 792) /* likely */;
    }
    v17 = this->f0x300_8 & 1;
    this->f0x2f8_64 = (uint64_t)&g_141e19400;
    if (v17 != 0) {
        SteamAPI_UnregisterCallback((void *)this + 760) /* likely */;
    }
    v18 = this->f0x2e0_8 & 1;
    this->f0x2d8_64 = (uint64_t)&g_141e193d0;
    if (v18 != 0) {
        SteamAPI_UnregisterCallback((void *)this + 728) /* likely */;
    }
    v19 = this->f0x2c0_8 & 1;
    this->f0x2b8_64 = (uint64_t)&g_141e193a0;
    if (v19 != 0) {
        SteamAPI_UnregisterCallback((void *)this + 696) /* likely */;
    }
    v20 = this->f0x2a0_8 & 1;
    this->f0x298_64 = (uint64_t)&g_141e193a0;
    if (v20 != 0) {
        SteamAPI_UnregisterCallback((void *)this + 664) /* likely */;
    }
    v21 = this->f0x280_8 & 1;
    this->f0x278_64 = (uint64_t)&g_141e192b0;
    if (v21 != 0) {
        SteamAPI_UnregisterCallback((void *)this + 632) /* likely */;
    }
    v22 = this->f0x260_8 & 1;
    this->f0x258_64 = (uint64_t)&g_141e19370;
    if (v22 != 0) {
        SteamAPI_UnregisterCallback((void *)this + 600) /* likely */;
    }
    v23 = this->f0x240_8 & 1;
    this->f0x238_64 = (uint64_t)&g_141e192e0;
    if (v23 != 0) {
        SteamAPI_UnregisterCallback((void *)this + 568) /* likely */;
    }
    v24 = this->f0x220_8 & 1;
    this->f0x218_64 = (uint64_t)&g_141e192e0;
    if (v24 != 0) {
        SteamAPI_UnregisterCallback((void *)this + 536) /* likely */;
    }
    v25 = this->f0x200_8 & 1;
    this->f0x1f8_64 = (uint64_t)&g_141e193a0;
    if (v25 != 0) {
        SteamAPI_UnregisterCallback((void *)this + 504) /* likely */;
    }
    v26 = this->f0x1e0_8 & 1;
    this->f0x1d8_64 = (uint64_t)&g_141e19370;
    if (v26 != 0) {
        SteamAPI_UnregisterCallback((void *)this + 472) /* likely */;
    }
    v27 = this->f0x1c0_8 & 1;
    this->f0x1b8_64 = (uint64_t)&g_141e192e0;
    if (v27 != 0) {
        SteamAPI_UnregisterCallback((void *)this + 440) /* likely */;
    }
    v28 = this->f0x1a0_8 & 1;
    this->f0x198_64 = (uint64_t)&g_141e19340;
    if (v28 != 0) {
        SteamAPI_UnregisterCallback((void *)this + 408) /* likely */;
    }
    v29 = this->f0x180_8 & 1;
    this->f0x178_64 = (uint64_t)&g_141e19310;
    if (v29 != 0) {
        SteamAPI_UnregisterCallback((void *)this + 376) /* likely */;
    }
    v30 = this->f0x160_8 & 1;
    this->f0x158_64 = (uint64_t)&g_141e192e0;
    if (v30 != 0) {
        SteamAPI_UnregisterCallback((void *)this + 344) /* likely */;
    }
    v31 = this->f0x140_8 & 1;
    this->f0x138_64 = (uint64_t)&g_141e192e0;
    if (v31 != 0) {
        SteamAPI_UnregisterCallback((void *)this + 312) /* likely */;
    }
    v32 = this->f0x120_8 & 1;
    this->f0x118_64 = (uint64_t)&g_141e192b0;
    if (v32 != 0) {
        SteamAPI_UnregisterCallback((void *)this + 280) /* likely */;
    }
    v33 = this->f0x100_8 & 1;
    this->f0xf8_64 = (uint64_t)&g_141e19280;
    if (v33 != 0) {
        SteamAPI_UnregisterCallback((void *)this + 248) /* likely */;
    }
    this->vt = (void *)&g_141e19250;
    class_141d8c6b8__dtor((struct class_141d8c6b8 *)this); return;
}
