/* sub_1403cd130 @ 0x1403cd130
 * 5 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1d828 slot 2, class_141f1d8d0 slot 2, class_14200f478 slot 5, class_142012460 slot 31, class_142016630 slot 5, class_14205a480 slot 31, class_1420803a0 slot 15
 * vtable slots:
 *   slot 2 of 0x141f1d828 vtable_141f1d828 [code]
 *   slot 2 of 0x141f1d8d0 vtable_141f1d8d0 [code]
 *   slot 5 of 0x14200f478 vtable_14200f478 [code]
 *   slot 31 of 0x142012460 vtable_142012460 [code]
 *   slot 5 of 0x142016630 vtable_142016630 [code]
 *   slot 31 of 0x14205a480 vtable_14205a480 [code]
 *   slot 15 of 0x1420803a0 vtable_1420803a0 [code]
 * interface:
 *   signature: i64@rax sub_1403cd130(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403cd130_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cd130_0) == 40, "");

// 0x1403cd130 sub_1403cd130 (5 bytes)
// likely: the result (heuristic)
void *sub_1403cd130(struct s_1403cd130_0 *a1)
{
    return (void *)a1->f0x20_64;
}
