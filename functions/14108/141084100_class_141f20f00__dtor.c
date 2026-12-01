/* class_141f20f00::~class_141f20f00 @ 0x141084100
 * name: class_141f20f00::~class_141f20f00 (vtable); C name class_141f20f00__dtor
 * 447 bytes, 31 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108412a sub_141084420
 *   0x141084141 sub_141084b60
 *   0x14108415e void AK::MemoryMgr::Free(int, void*)
 *   0x141084178 void AK::MemoryMgr::Free(int, void*)
 *   0x14108419b void AK::MemoryMgr::Free(int, void*)
 *   0x1410841bb void AK::MemoryMgr::Free(int, void*)
 *   0x1410841f2 void AK::MemoryMgr::Free(int, void*)
 *   0x141084213 void AK::MemoryMgr::Free(int, void*)
 *   0x141084240 void AK::MemoryMgr::Free(int, void*)
 *   0x141084256 sub_141084050
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f17238 g_141f17238 addr|stored
 *   0x141f20ef0 g_141f20ef0 stored
 *   0x141f20f00 g_141f20f00 stored
 *   0x142518848 g_142518848 read|write 4
 *   0x142518850 g_142518850 read|write 8
 *   0x142518858 g_142518858 read|write 8
 * destructor of class_141f20f00 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141f20f00__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f20f00; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x28_32, f0x2c_32, f0x30_64, f0x38_32, f0x3c_32, f0x40_64, f0x48_32, f0x4c_32, f0x58_32, f0x60_64, f0x68_32, f0x6c_32, f0xb8_64, … (22 in all) */

struct s_141084100_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141084100_32) == 8, "");

struct s_141084100_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141084100_33) == 56, "");

struct s_141084100_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141084100_34) == 32, "");

struct s_141084100_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141084100_35) == 24, "");

// 0x141084100 class_141f20f00__dtor (447 bytes)
// likely: that there is no result (heuristic)
void class_141f20f00__dtor(struct class_141f20f00 *this)
{
    uint32_t v1, v3;
    struct s_141084100_32 *v2;
    struct s_141084100_33 *v4;
    uint64_t v5, v8;
    struct s_141084100_34 *v6;
    struct s_141084100_35 *v7;

    v1 = this->f0x58_32;
    this->vt = (void *)&g_141f20f00;
    if (v1 != 0) {
        v2 = (struct s_141084100_32 *)sub_141084420((void *)this + 32, v1);
        if (v2 != NULL) {
            v3 = v2->f0x4_32;
            v2->f0x4_32 = v3 - 1;
            if (v3 == 1) {
                sub_141084b60((void *)this + 32, this->f0x58_32);
            }
        }
        this->f0x58_32 = 0;
        this->f0xf8_8 = 1;
    }
    if (this->f0x20_64 != 0) {
        this->f0x28_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        this->f0x20_64 = 0;
        this->f0x2c_32 = 0;
    }
    if (this->f0x30_64 != 0) {
        this->f0x38_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        this->f0x30_64 = 0;
        this->f0x3c_32 = 0;
    }
    if (this->f0x100_64 != 0) {
        this->f0x108_32 = 0;
        AK__MemoryMgr__Free(9) /* likely */;
        this->f0x100_64 = 0;
        this->f0x10c_32 = 0;
    }
    if (this->f0x40_64 != 0) {
        this->f0x48_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        this->f0x40_64 = 0;
        this->f0x4c_32 = 0;
    }
    v4 = (struct s_141084100_33 *)this->f0x60_64;
    if (v4 != NULL) {
        v5 = (uint64_t)this->f0x68_32 * 56 + (uint64_t)v4;
        for (; (uint64_t)v4 != v5; v4 = (uint64_t)v4 + 56) {
            if (v4->f0x28_64 != 0) {
                v4->f0x30_32 = 0;
                AK__MemoryMgr__Free(0) /* likely */;
                v4->f0x28_64 = 0;
                v4->f0x34_32 = 0;
            }
        }
        this->f0x68_32 = 0;
        AK__MemoryMgr__Free(9) /* likely */;
        this->f0x60_64 = 0;
        this->f0x6c_32 = 0;
    }
    if (this->f0xb8_64 != 0) {
        this->f0xc0_32 = 0;
        AK__MemoryMgr__Free(9) /* likely */;
        this->f0xb8_64 = 0;
        this->f0xc4_32 = 0;
    }
    sub_141084050((void *)this + 112);
    v6 = (struct s_141084100_34 *)this->f0x10_64;
    this->vt = (void *)&g_141f20ef0;
    if (v6 != NULL) {
        v6->f0x18_64 = this->f0x18_64;
    }
    v7 = (struct s_141084100_35 *)this->f0x18_64;
    v8 = this->f0x10_64;
    if ((uint64_t)this != *(uint64_u *)&g_142518858) {
        v7->f0x10_64 = v8;
    } else {
        *(uint64_u *)&g_142518858 = v8;
    }
    if ((uint64_t)this == *(uint64_u *)&g_142518850) {
        *(ptr_u *)&g_142518850 = v7;
    }
    *(uint32_u *)&g_142518848 = *(uint32_u *)&g_142518848 - 1;
    this->vt = (void *)&g_141f17238;
    return;
}
