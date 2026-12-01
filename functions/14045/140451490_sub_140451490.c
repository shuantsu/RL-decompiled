/* sub_140451490 @ 0x140451490
 * 112 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404514c0 sub_1402d7bd0
 *   0x1404514e1 sub_140324c10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b900a8 slot 104, class_141be5668 slot 104, class_141be5ba8 slot 104, class_141be60e8 slot 104, class_141eb1d00 slot 104
 * vtable slots:
 *   slot 104 of 0x141b900a8 vtable_141b900a8 [code]
 *   slot 104 of 0x141be5668 vtable_141be5668 [code]
 *   slot 104 of 0x141be5ba8 vtable_141be5ba8 [code]
 *   slot 104 of 0x141be60e8 vtable_141be60e8 [code]
 *   slot 104 of 0x141eb1d00 vtable_141eb1d00 [code]
 * interface:
 *   signature: void sub_140451490(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140451490_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140451490_1) == 16, "");

struct s_140451490_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[608];
    uint64_t f0x260_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140451490_0) == 616, "");

// 0x140451490 sub_140451490 (112 bytes)
// likely: that there is no result (heuristic)
void sub_140451490(struct s_140451490_0 *a1, struct s_140451490_1 *a2)
{
    int32_t v1, v3, v4;
    uint64_t v2, v5, v6;

    v1 = a2->f0x8_32;
    v2 = a1->f0x260_64;
    v3 = v1 + 1;
    a2->f0x8_32 = v3;
    v4 = a2->f0xc_32;
    if (v3 > v4) {
        v5 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v4, 8);
        a2->f0xc_32 = v5;
        v6 = a2->f0x0_64;
        if (v6 != 0 || (int32_t)v5 >= 1) {
            a2->f0x0_64 = sub_140324c10(v6, (uint32_t)(v5 << 3), 8) /* likely */;
        }
    }
    *(uint64_u *)(a2->f0x0_64 + ((int64_t)v1 << 3)) = v2;
    return;
}
