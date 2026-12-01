/* sub_1403cd120 @ 0x1403cd120
 * 5 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141dff4a8 slot 3, class_14200cf68 slot 0, class_14200f4f8 slot 5, class_1420137d8 slot 25, class_142013fa0 slot 12, class_142014020 slot 12, class_1420145e8 slot 12, class_142016630 slot 3, … (9 in all)
 * vtable slots:
 *   slot 3 of 0x141dff4a8 vtable_141dff4a8 [code]
 *   slot 0 of 0x14200cf70 vtable_14200cf70 [code]
 *   slot 5 of 0x14200f4f8 vtable_14200f4f8 [code]
 *   slot 25 of 0x1420137d8 vtable_1420137d8 [code]
 *   slot 12 of 0x142013fa0 vtable_142013fa0 [code]
 *   slot 12 of 0x142014020 vtable_142014020 [code]
 *   slot 12 of 0x1420145e8 vtable_1420145e8 [code]
 *   slot 3 of 0x142016630 vtable_142016630 [code]
 *   slot 7 of 0x142016660 vtable_142016660 [code]
 * interface:
 *   signature: i64@rax sub_1403cd120(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403cd120_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cd120_0) == 48, "");

// 0x1403cd120 sub_1403cd120 (5 bytes)
// likely: the result (heuristic)
void *sub_1403cd120(struct s_1403cd120_0 *a1)
{
    return (void *)a1->f0x28_64;
}
