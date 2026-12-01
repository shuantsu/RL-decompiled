/* sub_14070f2c0 @ 0x14070f2c0
 * 38 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14070f2d1 sub_1406c55a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c8a5c0 slot 1, class_141c8a850 slot 1, class_141c8aae0 slot 1, class_141c8ad70 slot 1, class_141c8b000 slot 1, class_141c8b290 slot 1, class_141c8b520 slot 1, class_141c8b7b0 slot 1, … (22 in all)
 * vtable slots:
 *   slot 1 of 0x141c8a5c0 vtable_141c8a5c0 [code]
 *   slot 1 of 0x141c8a850 vtable_141c8a850 [code]
 *   slot 1 of 0x141c8aae0 vtable_141c8aae0 [code]
 *   slot 1 of 0x141c8ad70 vtable_141c8ad70 [code]
 *   slot 1 of 0x141c8b000 vtable_141c8b000 [code]
 *   slot 1 of 0x141c8b290 vtable_141c8b290 [code]
 *   slot 1 of 0x141c8b520 vtable_141c8b520 [code]
 *   slot 1 of 0x141c8b7b0 vtable_141c8b7b0 [code]
 *   slot 1 of 0x141c8ba40 vtable_141c8ba40 [code]
 *   slot 1 of 0x141c8bcd0 vtable_141c8bcd0 [code]
 *   slot 1 of 0x141c8bf60 vtable_141c8bf60 [code]
 *   slot 1 of 0x141c8c1f0 vtable_141c8c1f0 [code]
 *   slot 1 of 0x141c8c480 vtable_141c8c480 [code]
 *   slot 1 of 0x141c8c710 vtable_141c8c710 [code]
 *   slot 1 of 0x141c8c9a0 vtable_141c8c9a0 [code]
 *   slot 1 of 0x141c8d900 vtable_141c8d900 [code]
 * interface:
 *   signature: i8@rax sub_14070f2c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14070f2c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14070f2c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070f2c0_0) == 88, "");

struct s_14070f2c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070f2c0_32) == 136, "");

// 0x14070f2c0 sub_14070f2c0 (38 bytes)
// likely: the result (heuristic)
int8_t sub_14070f2c0(struct s_14070f2c0_0 *a1)
{
    uint64_t v1;
    bool v2;

    v1 = *(uint64_u *)(a1->f0x50_64 + 128);
    v2 = v1 != sub_1406c55a0();
    return v2;
}
