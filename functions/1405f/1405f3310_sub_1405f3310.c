/* sub_1405f3310 @ 0x1405f3310
 * 4 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141dfd7b0 slot 4, class_141e65668 slot 2, class_142008610 slot 4, class_14200d9a8 slot 2, class_1420119b0 slot 6, class_142012700 slot 4, class_142012a78 slot 4, class_142013918 slot 4, … (14 in all)
 * vtable slots:
 *   slot 4 of 0x141dfd7b0 vtable_141dfd7b0 [code]
 *   slot 2 of 0x141e65910 vtable_141e65910 [code]
 *   slot 4 of 0x142008610 vtable_142008610 [code]
 *   slot 2 of 0x14200d9a8 vtable_14200d9a8 [code]
 *   slot 6 of 0x1420119b0 vtable_1420119b0 [code]
 *   slot 4 of 0x142012700 vtable_142012700 [code]
 *   slot 4 of 0x142012a78 vtable_142012a78 [code]
 *   slot 4 of 0x142013918 vtable_142013918 [code]
 *   slot 6 of 0x142014b98 vtable_142014b98 [code]
 *   slot 4 of 0x142014ce8 vtable_142014ce8 [code]
 *   slot 4 of 0x142016050 vtable_142016050 [code]
 *   slot 4 of 0x142054e78 vtable_142054e78 [code]
 *   slot 2 of 0x142075b00 vtable_142075b00 [code]
 *   slot 2 of 0x142075b20 vtable_142075b20 [code]
 * interface:
 *   signature: i32@rax sub_1405f3310(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405f3310_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f3310_0) == 44, "");

// 0x1405f3310 sub_1405f3310 (4 bytes)
// likely: the result (heuristic)
int32_t sub_1405f3310(struct s_1405f3310_0 *a1)
{
    return a1->f0x28_32;
}
