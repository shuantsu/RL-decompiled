/* class_141f1bd18::~class_141f1bd18 @ 0x14100ce00
 * name: class_141f1bd18::~class_141f1bd18 (vtable); C name class_141f1bd18__dtor
 * 463 bytes, 22 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100ce29 sub_14100fe60
 *   0x14100ce48 (indirect)
 *   0x14100ce7e (indirect)
 *   0x14100ce8b sub_140fa4d30
 *   0x14100ce93 sub_14100b800
 *   0x14100ceae void AK::MemoryMgr::Free(int, void*)
 *   0x14100ced4 void AK::MemoryMgr::Free(int, void*)
 *   0x14100cf18 (indirect)
 *   0x14100cf35 void AK::MemoryMgr::Free(int, void*)
 *   0x14100cf65 void AK::MemoryMgr::Free(int, void*)
 *   0x14100cf7e sub_14105ffa0
 *   0x14100cf97 void AK::MemoryMgr::Free(int, void*)
 *   0x14100cfad sub_14104dd00
 * tail calls:
 *   class_141f172f8::~class_141f172f8
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a60828 g_141a60828 stored
 *   0x141f1bd18 g_141f1bd18 stored
 *   0x141f1bda8 g_141f1bda8 stored
 * destructor of class_141f1bd18 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141f1bd18__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1bd18; /* likely: a class, its layout is in types.h; fields used here: f0xf0_64, f0xf8_32, f0xfc_32, f0x188_64, f0x190_32, f0x194_32, f0x1a0_64, f0x1a8_32, f0x1ac_32, f0x1c8_64, f0x1d0_32, f0x1d4_32, f0x1e0_64, f0x1e8_32, f0x1ec_32 */

// 0x14100ce00 class_141f1bd18__dtor (463 bytes)
// likely: that there is no result (heuristic)
void class_141f1bd18__dtor(struct class_141f1bd18 *this)
{
    void *v1, *v6;
    uint64_t v2, v4, v5, v7;
    uint8_t v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    this->vt = (void *)&g_141f1bd18;
    v1 = (void *)this + 104;
    *(ptr_u *)v1 = (void *)&g_141f1bda8;
    sub_14100fe60(this, 1);
    v2 = (uint64_t)this->vt->vf7;
    if (v2 != (uint64_t)sub_140273090) {
        v3 = (uint8_t)((fn_t)v2)(this) /* likely */;
    } else {
        v3 = 1;
    }
    v4 = (uint64_t)this->vt->vf6__purecall;
    if (v4 != (uint64_t)class_141f1bd18__vf6) {
        v5 = ((fn_t)v4)(this, &shadow_0) /* likely */;
    } else {
        shadow_0 = 0x3fffa47ffffff;
        v5 = (uint64_t)&shadow_0;
    }
    sub_140fa4d30(this, v5, v3);
    sub_14100b800(this);
    if (this->f0x188_64 != 0) {
        this->f0x190_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        this->f0x188_64 = 0;
        this->f0x194_32 = 0;
    }
    if (this->f0x1a0_64 != 0) {
        this->f0x1a8_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        this->f0x1a0_64 = 0;
        this->f0x1ac_32 = 0;
    }
    v6 = (void *)this->f0x1e0_64;
    if (v6 != NULL) {
        v7 = (uint64_t)this->f0x1e8_32 * 152 + (uint64_t)v6;
        while ((uint64_t)v6 != v7) {
            VCALL(v6, 0)(v6, 0) /* likely */;
            v6 = v6 + 152;
        }
        this->f0x1e8_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        this->f0x1e0_64 = 0;
        this->f0x1ec_32 = 0;
    }
    if (this->f0x1c8_64 != 0) {
        this->f0x1d0_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        this->f0x1c8_64 = 0;
        this->f0x1d4_32 = 0;
    }
    sub_14105ffa0((void *)this + 360);
    if (this->f0xf0_64 != 0) {
        this->f0xf8_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        this->f0xf0_64 = 0;
        this->f0xfc_32 = 0;
    }
    sub_14104dd00((void *)this + 120);
    *(ptr_u *)v1 = (void *)&g_141a60828;
    class_141f172f8__dtor((struct class_141f172f8 *)this); return;
}
