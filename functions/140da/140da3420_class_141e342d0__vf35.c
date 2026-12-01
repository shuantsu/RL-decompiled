/* class_141e342d0::vf35 @ 0x140da3420
 * name: class_141e342d0::vf35 (vtable); C name class_141e342d0__vf35
 * 252 bytes, 14 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da3468 (indirect)
 *   0x140da3493 sub_140da3520
 *   0x140da34cd sub_1402d7bd0
 *   0x140da34f5 sub_140324c10
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141e342d0 (slot 35, overrides sub_1403b2750) [likely]
 * vtable slots:
 *   slot 35 of 0x141e342d0 vtable_141e342d0 [code]
 * interface:
 *   signature: void class_141e342d0__vf35(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e342d0::vf80 at 0x140d985a4, through class_141e342d0::vf35
 */
struct class_141e342d0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0xb8_32, f0x148_64 */

struct s_140da3420_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da3420_32) == 1888, "");

struct s_140da3420_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64;
    uint64_t f0x138_64; /* pointer */
    uint32_t f0x140_32;
    uint32_t f0x144_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da3420_33) == 328, "");

// 0x140da3420 class_141e342d0__vf35 (252 bytes)
// likely: that there is no result (heuristic)
void class_141e342d0__vf35(struct class_141e342d0 *this)
{
    uint32_t v1;
    struct s_140da3420_32 *v2;
    void *v3;
    struct s_140da3420_33 *v4;
    int32_t v5, v6, v7;
    uint64_t v8, v9;

    v1 = this->f0xb8_32;
    if (((uint8_t)v1 & 2) != 0) {
        return;
    }
    this->f0xb8_32 = v1 | 2;
    v2 = *(ptr_u *)&g_1424fb810;
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)v2->f0x758_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_140da3420_33 *)VCALL(v3, 86)(v3) /* likely */;
    if (v4 == NULL || this->f0x90_64 == 0) {
        return;
    }
    sub_140da3520(__noarg, this);
    this->f0x148_64 = v4->f0x130_64;
    v4->f0x130_64 = v4->f0x130_64 + 1;
    v5 = v4->f0x140_32;
    v6 = v4->f0x144_32;
    v7 = v5 + 1;
    v4->f0x140_32 = v7;
    if (v7 > v6) {
        v8 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v6, 8);
        v4->f0x144_32 = v8;
        v9 = v4->f0x138_64;
        if (v9 != 0 || (int32_t)v8 >= 1) {
            v4->f0x138_64 = sub_140324c10(v9, (uint32_t)(v8 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(v4->f0x138_64 + ((int64_t)v5 << 3)) = this;
    return;
}
