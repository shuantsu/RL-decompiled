/* sub_14163b080 @ 0x14163b080
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142052058 slot 66, class_1420523e0 slot 67
 * vtable slots:
 *   slot 66 of 0x142052058 vtable_142052058 [code]
 *   slot 67 of 0x1420523e0 vtable_1420523e0 [code]
 * interface:
 *   signature: i64@rax sub_14163b080(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14163b080_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163b080_0) == 208, "");

// 0x14163b080 sub_14163b080 (8 bytes)
// likely: the result (heuristic)
uint64_t sub_14163b080(struct s_14163b080_0 *a1)
{
    return a1->f0xc8_64;
}
