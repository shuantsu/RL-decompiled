/* sub_140934f10 @ 0x140934f10
 * 208 bytes, 8 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140934f41 sub_140324960
 *   0x140934f69 sub_1402d7bd0
 *   0x140934f91 sub_140324c10
 *   0x140934fd0 class_141ce8f28::class_141ce8f28
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140934f10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140934f10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[456];
    uint8_t f0x1c8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140934f10_1) == 457, "");

struct s_140934f10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* pointer */
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140934f10_0) == 248, "");

struct class_141ce8f28; /* likely: a class, its layout is in types.h */

// 0x140934f10 sub_140934f10 (208 bytes)
// likely: that there is no result (heuristic)
void sub_140934f10(struct s_140934f10_0 *a1, struct s_140934f10_1 *a2)
{
    uint64_t v1, v5, v6, v7;
    int32_t v2, v3, v4;
    struct class_141ce8f28 *v8;

    if ((a2->f0x1c8_8 & 0x40) == 0) {
        return;
    }
    v1 = sub_140324960(104, 8) /* likely */;
    v2 = a1->f0xf0_32;
    v3 = a1->f0xf4_32;
    v4 = v2 + 1;
    a1->f0xf0_32 = v4;
    if (v4 > v3) {
        v5 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v3, 8);
        a1->f0xf4_32 = v5;
        v6 = a1->f0xe8_64;
        if (v6 != 0 || (int32_t)v5 >= 1) {
            a1->f0xe8_64 = sub_140324c10(v6, (uint32_t)(v5 << 3), 8) /* likely */;
        }
    }
    v7 = (int64_t)v2 << 3;
    *(uint64_u *)(v7 + a1->f0xe8_64) = v1;
    v8 = *(ptr_u *)(v7 + a1->f0xe8_64);
    if (v8 != NULL) {
        class_141ce8f28__ctor(v8, a2, a1);
    }
    return;
}
