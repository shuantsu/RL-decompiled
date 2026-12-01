/* class_141f20680::vf1 @ 0x14106b200
 * name: class_141f20680::vf1 (vtable); C name class_141f20680__vf1
 * 595 bytes, 37 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14106b244 WaitForSingleObject (import)
 *   0x14106b251 CloseHandle (import)
 *   0x14106b26a CloseHandle (import)
 *   0x14106b2a5 void AK::MemoryMgr::Free(int, void*)
 *   0x14106b305 void AK::MemoryMgr::Free(int, void*)
 *   0x14106b31e (indirect)
 *   0x14106b340 void AK::MemoryMgr::Free(int, void*)
 *   0x14106b368 (indirect)
 *   0x14106b37b (indirect)
 *   0x14106b385 (indirect)
 *   0x14106b3ad void AK::MemoryMgr::Free(int, void*)
 *   0x14106b3c3 sub_140fa1a10
 *   0x14106b3d4 sub_140fa1a10
 *   0x14106b3e0 sub_141049030
 *   0x14106b3f4 (indirect)
 *   0x14106b40a (indirect)
 *   0x14106b420 (indirect)
 *   0x14106b42f (indirect)
 *   0x14106b43a (indirect)
 * structure: 19 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f20680 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141f20680 vtable_141f20680 [code]
 * interface:
 *   signature: i32@rax class_141f20680__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f20680::vf6 at 0x14106974f, through class_141f20680::vf1 (vf1__purecall)
 */
struct class_141f20680; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x108_64, f0x130_64, f0x138_64, f0x140_32, f0x144_32, f0x208_64, f0x210_32, f0x214_32, f0x250_64, f0x258_64, … (17 in all) */

struct s_14106b200_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106b200_32) == 32, "");

struct s_14106b200_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint64_t f0x1c_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106b200_33) == 36, "");

// 0x14106b200 class_141f20680__vf1 (595 bytes)
// likely: the result (heuristic)
int32_t class_141f20680__vf1(struct class_141f20680 *this, void *a2)
{
    uint64_t v1, v3, v4, v6, v9, v14, v15, v16, v17;
    struct s_14106b200_32 *v2, *v5;
    struct s_14106b200_33 *v7;
    void *v8, *v10, *v11, *v12, *v13;

    if (this->f0x264_8 != 0) {
        if (this->f0x250_64 != 0) {
            this->f0x264_8 = 0;
            WaitForSingleObject(this->f0x250_64, 0xffffffff) /* likely */;
            CloseHandle(this->f0x250_64) /* likely */;
            this->f0x250_64 = 0;
        }
    }
    v1 = this->f0x258_64;
    if (v1 != 0) {
        CloseHandle(v1) /* likely */;
    }
    this->f0x258_64 = 0;
    v2 = (struct s_14106b200_32 *)this->f0x208_64;
    v3 = this->f0x210_32;
    if ((uint64_t)v2 != v3 * 56 + (uint64_t)v2) {
        do {
            v4 = v2->f0x8_64;
            v2->f0x10_64 = 0;
            v2->f0x18_32 = 0;
            v2->f0x1c_32 = 0;
            if (v4 != 0) {
                AK__MemoryMgr__Free(0) /* likely */;
                v2->f0x8_64 = 0;
            }
            v3 = this->f0x210_32;
            v2 = (void *)v2 + 56;
            v5 = (struct s_14106b200_32 *)this->f0x208_64;
        } while ((uint64_t)v2 != v3 * 56 + (uint64_t)v5);
        v2 = v5;
    }
    if (v2 != NULL) {
        v6 = (uint64_t)(uint32_t)v3 * 56 + (uint64_t)v2;
        if ((uint64_t)v2 != v6) {
            v7 = (void *)v2 + 20;
            for (;;) {
                v8 = (void *)v7 - 12;
                v9 = *(uint64_u *)v8;
                *(uint64_u *)((void *)v7 - 4) = 0;
                v7->f0x4_32 = 0;
                v7->f0x8_32 = 0;
                if (v9 != 0) {
                    AK__MemoryMgr__Free(0) /* likely */;
                    *(uint64_u *)v8 = 0;
                }
                v10 = (void *)v7->f0x1c_64;
                if (v10 != NULL) {
                    v7->f0x1c_64 = 0;
                    VCALL(v10, 2)(v10) /* likely */;
                }
                if ((uint64_t)v7 + 36 != v6) {
                    v7 = (void *)v7 + 56;
                } else {
                    break;
                }
            }
        }
        this->f0x210_32 = 0;
        AK__MemoryMgr__Free(5) /* likely */;
        this->f0x208_64 = 0;
        this->f0x214_32 = 0;
    }
    v11 = (void *)this->f0x58_64;
    if (v11 != NULL) {
        VCALL(v11, 2)(v11) /* likely */;
        this->f0x58_64 = 0;
    }
    v12 = (void *)this->f0x50_64;
    if (v12 != NULL) {
        VCALL(v12, 11)(v12) /* likely */;
        v13 = (void *)this->f0x50_64;
        VCALL(v13, 2)(v13) /* likely */;
        this->f0x50_64 = 0;
    }
    v14 = this->f0x130_64;
    this->f0x138_64 = 0;
    this->f0x140_32 = 0;
    this->f0x144_32 = 0;
    if (v14 != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
        this->f0x130_64 = 0;
    }
    if (this->f0x60_64 != 0) {
        sub_140fa1a10((void *)this + 96);
    }
    if (this->f0x108_64 != 0) {
        sub_140fa1a10((void *)this + 264);
        sub_141049030((void *)this + 152);
    }
    v15 = this->f0x38_64;
    if (v15 != 0) {
        VCALL(a2, 2)(a2, v15) /* likely */;
        this->f0x38_64 = 0;
    }
    v16 = this->f0x48_64;
    if (v16 != 0) {
        VCALL(a2, 2)(a2, v16) /* likely */;
        this->f0x48_64 = 0;
    }
    v17 = this->f0x40_64;
    if (v17 != 0) {
        VCALL(a2, 2)(a2, v17) /* likely */;
        this->f0x40_64 = 0;
    }
    this->vt->vf0_deleting_dtor(this, 0) /* likely */;
    VCALL(a2, 2)(a2, this) /* likely */;
    return 1;
}
