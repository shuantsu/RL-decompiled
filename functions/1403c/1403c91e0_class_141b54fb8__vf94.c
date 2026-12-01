/* class_141b54fb8::vf94 @ 0x1403c91e0
 * name: class_141b54fb8::vf94 (vtable); C name class_141b54fb8__vf94
 * 311 bytes, 18 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403c921c sub_1403dce30
 *   0x1403c9248 sub_140324c10
 *   0x1403c9271 sub_14036d780
 *   0x1403c92ca (indirect)
 *   0x1403c92e5 sub_14036d330
 *   0x1403c92fe memcpy (import)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b54fb8 (slot 94, overrides class_141a8bc00::vf94) [likely]
 * vtable slots:
 *   slot 94 of 0x141b54fb8 vtable_141b54fb8 [code]
 * interface:
 *   signature: void class_141b54fb8__vf94(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely), i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a8bc00::vf95 at 0x1402ea55a, through class_141a8bc00::vf94
 */
struct s_1403c91e0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c91e0_2) == 12, "");

struct s_1403c91e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c91e0_1) == 16, "");

struct class_141b54fb8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_1403c91e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[108];
    uint32_t f0x74_32;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c91e0_32) == 124, "");

// 0x1403c91e0 class_141b54fb8__vf94 (311 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void class_141b54fb8__vf94(struct class_141b54fb8 *this, struct s_1403c91e0_1 *a2, struct s_1403c91e0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v6, v9, v10, v11, v12, v13, v14;
    struct s_1403c91e0_32 *v3;
    uint32_t v4;
    int32_t v5, v7, v8;

    v1 = a5;
    v2 = a6;
    if ((void *)a3 == a2) {
        return;
    }
    v3 = (struct s_1403c91e0_32 *)this->f0xc8_64;
    v4 = v3->f0x74_32;
    if ((v3->f0x78_32 >> 22) & 1) {
        sub_1403dce30(v3, a2);
    }
    v5 = a3->f0x8_32;
    a2->f0x8_32 = 0;
    if (a2->f0xc_32 != (uint32_t)v5) {
        v6 = a2->f0x0_64;
        a2->f0xc_32 = v5;
        if (v6 != 0 || v5 >= 1) {
            a2->f0x0_64 = sub_140324c10(v6, v5 * v4, 8) /* likely */;
        }
    }
    v7 = a3->f0x8_32;
    v8 = v3->f0x74_32;
    if (v7 == 0) {
        return;
    }
    if ((v3->f0x78_32 >> 22) & 1) {
        v9 = sub_14036d780(a2, (uint32_t)v7, (uint32_t)v8);
        v10 = a3->f0x0_64;
        v11 = a2->f0x0_64;
        if (v7 >= 1) {
            v12 = v10;
            v13 = (uint32_t)v7;
            do {
                VCALL(v3, 94)(v3, (int32_t)((uint32_t)v9 * v8) - v10 + v11 + v12, v12, a4, v1, v2) /* likely */;
                v12 = v12 + v8;
                v13 = v13 - 1;
            } while (v13 != 0);
        }
    } else {
        v14 = sub_14036d330(a2, (uint32_t)v7, (uint32_t)v8);
        memcpy((int32_t)((uint32_t)v14 * v8) + a2->f0x0_64, a3->f0x0_64, (int64_t)(v7 * v8)) /* likely */;
    }
    return;
}
