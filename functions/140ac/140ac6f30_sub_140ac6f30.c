/* sub_140ac6f30 @ 0x140ac6f30
 * 17 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d32890 slot 82, class_141d3e860 slot 82
 * vtable slots:
 *   slot 82 of 0x141d32890 vtable_141d32890 [code]
 *   slot 82 of 0x141d3e860 vtable_141d3e860 [code]
 * interface:
 *   signature: i32@rax sub_140ac6f30(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ac6f30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac6f30_0) == 228, "");

// 0x140ac6f30 sub_140ac6f30 (17 bytes)
// likely: the result (heuristic)
int32_t sub_140ac6f30(struct s_140ac6f30_0 *a1)
{
    return (int32_t)a1->f0xe0_32 > 0 ? (uint32_t)4 : 0;
}
