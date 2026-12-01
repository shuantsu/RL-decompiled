/* sub_140ce9a60 @ 0x140ce9a60
 * 4 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141dfd7b0 slot 12, class_142012700 slot 12, class_142012a78 slot 12, class_142013918 slot 12, class_142013c48 slot 18, class_142014ce8 slot 12, class_142016050 slot 12, class_1420803a0 slot 13
 * vtable slots:
 *   slot 12 of 0x141dfd7b0 vtable_141dfd7b0 [code]
 *   slot 12 of 0x142012700 vtable_142012700 [code]
 *   slot 12 of 0x142012a78 vtable_142012a78 [code]
 *   slot 12 of 0x142013918 vtable_142013918 [code]
 *   slot 18 of 0x142013c48 vtable_142013c48 [code]
 *   slot 12 of 0x142014ce8 vtable_142014ce8 [code]
 *   slot 12 of 0x142016050 vtable_142016050 [code]
 *   slot 13 of 0x1420803a0 vtable_1420803a0 [code]
 * interface:
 *   signature: i32@rax sub_140ce9a60(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ce9a60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce9a60_0) == 56, "");

// 0x140ce9a60 sub_140ce9a60 (4 bytes)
// likely: the result (heuristic)
int32_t sub_140ce9a60(struct s_140ce9a60_0 *a1)
{
    return a1->f0x34_32;
}
