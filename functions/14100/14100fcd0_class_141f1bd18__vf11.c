/* class_141f1bd18::vf11 @ 0x14100fcd0
 * name: class_141f1bd18::vf11 (vtable); C name class_141f1bd18__vf11
 * 397 bytes, 29 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100fcf8 (indirect)
 *   0x14100fd0f (indirect)
 *   0x14100fd17 void AK::MemoryMgr::Free(int, void*)
 *   0x14100fd40 sub_1410044d0
 *   0x14100fd6d void AK::MemoryMgr::Free(int, void*)
 *   0x14100fd7d void AK::MemoryMgr::Free(int, void*)
 *   0x14100fda2 sub_140fe3860
 *   0x14100fdcb sub_140fa4d30
 *   0x14100fdd3 sub_14100f620
 *   0x14100fe0a sub_14100bb40
 *   0x14100fe1c (indirect)
 *   0x14100fe26 void AK::MemoryMgr::Free(int, void*)
 *   0x14100fe45 (indirect)
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c28 g_142517c28 read 8
 * class: class_141f1bd18 (slot 11, introduced)
 * vtable slots:
 *   slot 11 of 0x141f1bd18 vtable_141f1bd18 [code]
 * interface:
 *   signature: void class_141f1bd18__vf11(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1bd18; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x130_64, f0x138_32, f0x1b8_64, f0x1c0_64 */

struct s_14100fcd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100fcd0_32) == 41, "");

struct s_14100fcd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100fcd0_33) == 40, "");

struct s_14100fcd0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14100fcd0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100fcd0_34) == 16, "");

struct s_14100fcd0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100fcd0_35) == 18, "");

struct s_140fe3860_0; /* likely: accessed elsewhere (types.h) */

struct s_14100fcd0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100fcd0_36) == 101, "");

// 0x14100fcd0 class_141f1bd18__vf11 (397 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void class_141f1bd18__vf11(struct class_141f1bd18 *this, uint64_t a2)
{
    void *v1, *v2;
    struct s_14100fcd0_32 *v3;
    struct s_14100fcd0_34 *v4;
    struct s_14100fcd0_35 *v5;
    uint16_t v6;
    struct s_14100fcd0_36 *v7;
    uint32_t v8, v10, v12;
    uint8_t v9;
    struct s_14100fcd0_33 *v11;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)this->f0x1c0_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1, a2) /* likely */;
        v2 = (void *)this->f0x1c0_64;
        if (v2 != NULL) {
            VCALL(v2, 1)(v2, 0) /* likely */;
            AK__MemoryMgr__Free(0) /* likely */;
        }
        this->f0x1c0_64 = 0;
    }
    v3 = (struct s_14100fcd0_32 *)this->f0x130_64;
    if (v3 != NULL) {
        if ((v3->f0x28_8 & 2) != 0) {
            v4 = (struct s_14100fcd0_34 *)sub_1410044d0(this->f0x1b8_64);
            if (v4 != NULL) {
                v5 = (struct s_14100fcd0_35 *)v4->f0x8_64;
                if (v5 != NULL) {
                    v6 = v5->f0x10_16;
                    if (v6 != 1) {
                        v5->f0x10_16 = v6 - 1;
                    } else {
                        if (v5->f0x0_64 != 0) {
                            v5->f0x8_32 = 0;
                            AK__MemoryMgr__Free(0) /* likely */;
                            v5->f0x0_64 = 0;
                            v5->f0xc_32 = 0;
                        }
                        AK__MemoryMgr__Free(0) /* likely */;
                    }
                }
                v4->f0x8_64 = 0;
                v4->f0x0_32 = 0;
            }
        }
        sub_140fe3860(*(uint64_u *)&g_142517c28, this->f0x130_64, this);
        this->f0x130_64 = 0;
        this->f0x138_32 = 0;
    }
    shadow_0 = 0xffffffffffffffff;
    sub_140fa4d30(this, &shadow_0, 1);
    sub_14100f620(this);
    v7 = (struct s_14100fcd0_36 *)this->f0x8_64;
    v8 = v7->f0x60_32;
    if (v8 > 1) {
        v9 = 1;
    } else if (v7->f0x64_8 == 0) {
        v9 = 1;
    } else {
        v9 = 0;
    }
    v10 = v8 - 1;
    v7->f0x60_32 = v10;
    if (v8 == 1) {
        sub_14100bb40(v7);
    } else if (v9 != 0 && v10 <= 1 && v7->f0x64_8 != 0) {
        sub_14100bb40(v7);
    }
    if (v7->f0x60_32 == 0) {
        VCALL(v7, 0)(v7, 0) /* likely */;
        AK__MemoryMgr__Free(4) /* likely */;
    }
    v11 = (struct s_14100fcd0_33 *)this->f0x1b8_64;
    v12 = v11->f0x24_32;
    v11->f0x24_32 = v12 - 1;
    if (v12 == 1) {
        VCALL(&v11->f0x10_64, 3)((void *)v11 + 16) /* likely */;
    }
    return;
}
