/* sub_140908930 @ 0x140908930
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141ce1ec0 slot 162, class_141ce2560 slot 162, class_141ce2c00 slot 162, class_141ce32a0 slot 162, class_141e41fb8 slot 86, class_141ee42e0 slot 162, class_141ee4980 slot 162
 * vtable slots:
 *   slot 162 of 0x141ce1ec0 vtable_141ce1ec0 [code]
 *   slot 162 of 0x141ce2560 vtable_141ce2560 [code]
 *   slot 162 of 0x141ce2c00 vtable_141ce2c00 [code]
 *   slot 162 of 0x141ce32a0 vtable_141ce32a0 [code]
 *   slot 86 of 0x141e41fb8 vtable_141e41fb8 [code]
 *   slot 162 of 0x141ee42e0 vtable_141ee42e0 [code]
 *   slot 162 of 0x141ee4980 vtable_141ee4980 [code]
 * interface:
 *   signature: i64@rax sub_140908930(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140908930_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140908930_0) == 648, "");

// 0x140908930 sub_140908930 (8 bytes)
// likely: the result (heuristic)
uint64_t sub_140908930(struct s_140908930_0 *a1)
{
    return a1->f0x280_64;
}
