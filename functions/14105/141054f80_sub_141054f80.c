/* sub_141054f80 @ 0x141054f80
 * 573 bytes, 40 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141054fc7 void AK::MemoryMgr::Free(int, void*)
 *   0x1410550a4 void AK::MemoryMgr::Free(int, void*)
 *   0x1410550bf void AK::MemoryMgr::Free(int, void*)
 *   0x141055164 void AK::MemoryMgr::Free(int, void*)
 *   0x141055184 void AK::MemoryMgr::Free(int, void*)
 * tail calls:
 *   sub_1410673e0
 * structure: 18 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1e9d8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141054f80(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1e9d8; /* likely: a class, its layout is in types.h; fields used here: f0x130_64, f0x138_64, f0x140_64, f0x148_64, f0x150_32, f0x154_32, f0x158_64, f0x160_64, f0x168_64, f0x170_64, f0x178_32, f0x17c_32, f0x180_32, f0x188_64 */

struct s_141054f80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141054f80_32 * */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141054f80_32) == 40, "");

// 0x141054f80 sub_141054f80 (573 bytes)
// likely: that there is no result (heuristic)
void sub_141054f80(struct class_141f1e9d8 *this)
{
    struct s_141054f80_32 *v1, *v3, *v8, *v9, *v11;
    void *v2, *v7;
    uint64_t v4, v5, v6, v10;

    v1 = (struct s_141054f80_32 *)this->f0x130_64;
    while (v1 != NULL) {
        v2 = (void *)v1->f0x18_64;
        if (v2 == NULL) goto continue_b6;
        v1->f0x20_32 = 0;
        if ((uint64_t)v1 + 16 != (uint64_t)v2) {
            AK__MemoryMgr__Free(0) /* likely */;
        }
        v1->f0x18_64 = 0;
        v1->f0x24_32 = 0;
    continue_b6:
        v1 = (struct s_141054f80_32 *)v1->f0x0_64;
    }
    for (;;) {
        v3 = (struct s_141054f80_32 *)this->f0x130_64;
        if (v3 == NULL) break;
        this->f0x130_64 = v3->f0x0_64;
        if ((uint64_t)v3 == this->f0x138_64) {
            this->f0x138_64 = 0;
        }
        v3->f0x0_64 = this->f0x140_64;
        this->f0x154_32 = this->f0x154_32 - 1;
        this->f0x140_64 = (uint64_t)v3;
    }
    this->f0x188_64 = 0;
    this->f0x180_32 = 0;
    for (;;) {
        v4 = this->f0x158_64;
        if (v4 == 0) break;
        this->f0x158_64 = *(uint64_u *)v4;
        if (v4 == this->f0x160_64) {
            this->f0x160_64 = 0;
        }
        *(uint64_u *)v4 = this->f0x168_64;
        this->f0x17c_32 = this->f0x17c_32 - 1;
        this->f0x168_64 = v4;
    }
    v5 = this->f0x168_64;
    while (v5 != 0) {
        v6 = this->f0x170_64;
        v7 = *(ptr_u *)v5;
        if (v5 < v6 || v5 >= v6 + (uint64_t)this->f0x178_32 * 24) {
            AK__MemoryMgr__Free(0) /* likely */;
        }
        v5 = (uint64_t)v7;
    }
    if (this->f0x170_64 != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
        this->f0x170_64 = 0;
    }
    this->f0x178_32 = 0;
    this->f0x158_64 = 0;
    this->f0x160_64 = 0;
    this->f0x168_64 = 0;
    for (;;) {
        v8 = (struct s_141054f80_32 *)this->f0x130_64;
        if (v8 == NULL) break;
        this->f0x130_64 = v8->f0x0_64;
        if ((uint64_t)v8 == this->f0x138_64) {
            this->f0x138_64 = 0;
        }
        v8->f0x0_64 = this->f0x140_64;
        this->f0x154_32 = this->f0x154_32 - 1;
        this->f0x140_64 = (uint64_t)v8;
    }
    v9 = (struct s_141054f80_32 *)this->f0x140_64;
    while (v9 != NULL) {
        v10 = this->f0x148_64;
        v11 = (struct s_141054f80_32 *)v9->f0x0_64;
        if ((uint64_t)v9 < v10 || (uint64_t)v9 >= v10 + (uint64_t)this->f0x150_32 * 40) {
            AK__MemoryMgr__Free(0) /* likely */;
        }
        v9 = v11;
    }
    if (this->f0x148_64 != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
        this->f0x148_64 = 0;
    }
    this->f0x150_32 = 0;
    this->f0x130_64 = 0;
    this->f0x138_64 = 0;
    this->f0x140_64 = 0;
    sub_1410673e0(this); return;
}
