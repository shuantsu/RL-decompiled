/* class_141e33a60::vf80 @ 0x140d98310
 * name: class_141e33a60::vf80 (vtable); C name class_141e33a60__vf80
 * 238 bytes, 17 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d98319 class_141b84018::vf80
 *   0x140d98346 (indirect)
 *   0x140d983a8 sub_1402d7bd0
 *   0x140d983cd sub_140324c10
 *   0x140d983e4 sub_140da3520
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141e33a60 (slot 80, overrides class_141b84018::vf80) [likely]
 * vtable slots:
 *   slot 80 of 0x141e33a60 vtable_141e33a60 [code]
 * interface:
 *   signature: void class_141e33a60__vf80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e33a60; /* likely: a class, its layout is in types.h */

struct s_140d98310_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d98310_32) == 1888, "");

struct s_140d98310_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d98310_33) == 136, "");

// 0x140d98310 class_141e33a60__vf80 (238 bytes)
// likely: that there is no result (heuristic)
void class_141e33a60__vf80(struct class_141e33a60 *this)
{
    struct s_140d98310_32 *v1;
    void *v2, *v5;
    struct s_140d98310_33 *v3;
    int32_t v4, v6, v7, v8, v9;
    uint64_t v10, v11;

    class_141b84018__vf80((struct class_141b84018 *)this);
    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x758_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140d98310_33 *)VCALL(v2, 86)(v2) /* likely */;
    if (v3 == NULL || this == NULL) {
        return;
    }
    v4 = v3->f0x80_32;
    if (v4 >= 1) {
        v5 = (void *)v3->f0x78_64;
        v6 = 0;
        do {
            if (*(uint64_u *)v5 == (uint64_t)this) {
                sub_140da3520(__noarg, this);
                return;
            }
            v7 = v6 + 1;
            v5 = v5 + 8;
            v6 = v7;
        } while (v6 < v4);
    }
    v8 = v3->f0x84_32;
    v9 = v4 + 1;
    v3->f0x80_32 = v9;
    if (v9 > v8) {
        v10 = sub_1402d7bd0((uint32_t)v9, (uint32_t)v8, 8);
        v3->f0x84_32 = v10;
        v11 = v3->f0x78_64;
        if (v11 != 0 || (int32_t)v10 >= 1) {
            v3->f0x78_64 = sub_140324c10(v11, (uint32_t)(v10 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(v3->f0x78_64 + ((int64_t)v4 << 3)) = this;
    sub_140da3520(__noarg, this);
    return;
}
