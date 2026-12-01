/* class_141f1a368::~class_141f1a368 @ 0x140fcdee0
 * name: class_141f1a368::~class_141f1a368 (vtable); C name class_141f1a368__dtor
 * 414 bytes, 15 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fcdf1f (indirect)
 *   0x140fcdf29 void AK::MemoryMgr::Free(int, void*)
 *   0x140fcdf5b (indirect)
 *   0x140fcdf6b sub_140fce880
 *   0x140fcdf77 sub_140fd2a80
 *   0x140fcdf83 sub_140fcc8f0
 *   0x140fcdfa3 void AK::MemoryMgr::Free(int, void*)
 *   0x140fcdfb7 sub_140fd2d00
 *   0x140fcdfdf sub_141026190
 *   0x140fcdfeb class_141f1a1c0::~class_141f1a1c0
 *   0x140fce00e (indirect)
 *   0x140fce02d sub_140fd2a80
 *   0x140fce039 sub_140fcc8f0
 *   0x140fce045 DeleteCriticalSection (import)
 *   0x140fce052 DeleteCriticalSection (import)
 * tail calls:
 *   sub_141038180
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1a150 g_141f1a150 stored
 *   0x141f1a1d8 g_141f1a1d8 stored
 *   0x141f1a1e8 g_141f1a1e8 stored
 *   0x141f1a368 g_141f1a368 stored
 * destructor of class_141f1a368 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141f1a368__dtor(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a368; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_32, f0x4c_32, f0x78_64, f0x1a8_64, f0x1b0_32, f0x1b8_64, f0x1d0_64, f0x1d8_64, f0x1e0_64 */

struct class_141f1a348; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_140fcdee0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fcdee0_32) == 24, "");

// 0x140fcdee0 class_141f1a368__dtor (414 bytes)
// likely: that there is no result (heuristic)
void class_141f1a368__dtor(struct class_141f1a368 *this)
{
    struct class_141f1a348 *v1, *v2;
    uint32_t v3, v5, v9;
    void *v4, *v6, *v7;
    struct s_140fcdee0_32 *v8;

    this->vt = (void *)&g_141f1a368;
    v1 = (struct class_141f1a348 *)this->f0x78_64;
    while (v1 != NULL) {
        v2 = (struct class_141f1a348 *)v1->f0x8_64;
        v1->vt->vf0_deleting_dtor(v1, 0) /* likely */;
        AK__MemoryMgr__Free(5) /* likely */;
        v1 = v2;
    }
    if (this->f0x1b0_32 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((uint64_t)v3 << 5) + this->f0x1a8_64 + 8);
            if (v4 != NULL) {
                VCALL(v4, 2)(v4) /* likely */;
            }
            v5 = v3 + 1;
            v3 = v5;
        } while (v3 < this->f0x1b0_32);
    }
    sub_140fce880(this);
    sub_140fd2a80((void *)this + 424);
    v6 = (void *)this + 264;
    sub_140fcc8f0(v6);
    v7 = (void *)this->f0x40_64;
    if (v7 != NULL) {
        this->f0x48_32 = 0;
        if ((uint64_t)this + 48 != (uint64_t)v7) {
            AK__MemoryMgr__Free(4) /* likely */;
        }
        this->f0x40_64 = 0;
        this->f0x4c_32 = 0;
    }
    sub_140fd2d00((void *)this + 640);
    this->f0x1d8_64 = (uint64_t)&g_141f1a1e8;
    this->f0x1e0_64 = (uint64_t)&g_141f1a1d8;
    sub_141026190((void *)this + 472);
    class_141f1a1c0__dtor((struct class_141f1a1c0 *)&this->f0x1d8_64);
    v8 = (struct s_140fcdee0_32 *)this->f0x1d0_64;
    if (v8 != NULL) {
        v9 = v8->f0x14_32;
        v8->f0x14_32 = v9 - 1;
        if (v9 == 1) {
            VCALL(v8, 3)(v8) /* likely */;
        }
        this->f0x1d0_64 = 0;
    }
    this->f0x1b8_64 = (uint64_t)&g_141f1a150;
    sub_140fd2a80((void *)this + 424);
    sub_140fcc8f0(v6);
    DeleteCriticalSection((void *)this + 360) /* likely */;
    DeleteCriticalSection((void *)this + 320) /* likely */;
    sub_141038180((void *)this + 144); return;
}
