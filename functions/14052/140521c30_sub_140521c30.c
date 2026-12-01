/* sub_140521c30 @ 0x140521c30
 * 37 bytes, 1 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141bdf670 slot 95, class_141bdf9d8 slot 95, class_141bfe6b0 slot 95, class_141bfea18 slot 95, class_141e71878 slot 95, class_141ee72a8 slot 95
 * vtable slots:
 *   slot 95 of 0x141bdf670 vtable_141bdf670 [code]
 *   slot 95 of 0x141bdf9d8 vtable_141bdf9d8 [code]
 *   slot 95 of 0x141bfe6b0 vtable_141bfe6b0 [code]
 *   slot 95 of 0x141bfea18 vtable_141bfea18 [code]
 *   slot 95 of 0x141e71878 vtable_141e71878 [code]
 *   slot 95 of 0x141ee72a8 vtable_141ee72a8 [code]
 * interface:
 *   signature: i64@rax sub_140521c30(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140521c30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140521c30_0) == 300, "");

struct s_140521c30_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140521c30_1) == 16, "");

// 0x140521c30 sub_140521c30 (37 bytes)
// likely: the result (heuristic)
struct s_140521c30_1 *sub_140521c30(struct s_140521c30_0 *a1, struct s_140521c30_1 *a2)
{
    a2->f0x0_32 = a1->f0x120_32;
    a2->f0x4_32 = a1->f0x124_32;
    a2->f0x8_32 = a1->f0x128_32;
    a2->f0xc_32 = 0x3f800000;
    return a2;
}
