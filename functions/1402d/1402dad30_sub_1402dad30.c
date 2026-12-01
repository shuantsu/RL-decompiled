/* sub_1402dad30 @ 0x1402dad30
 * 14 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a68418 slot 37, class_141a68688 slot 37, class_141a8a730 slot 37, class_141a8afa0 slot 37, class_141a8b210 slot 37, class_141a8b488 slot 37, class_141a8b700 slot 37, class_141a8b970 slot 37, … (1675 in all)
 * vtable slots:
 *   slot 37 of 0x141a68418 vtable_141a68418 [code]
 *   slot 37 of 0x141a68688 vtable_141a68688 [code]
 *   slot 37 of 0x141a8a730 vtable_141a8a730 [code]
 *   slot 37 of 0x141a8afa0 vtable_141a8afa0 [code]
 *   slot 37 of 0x141a8b210 vtable_141a8b210 [code]
 *   slot 37 of 0x141a8b488 vtable_141a8b488 [code]
 *   slot 37 of 0x141a8b700 vtable_141a8b700 [code]
 *   slot 37 of 0x141a8b970 vtable_141a8b970 [code]
 *   slot 37 of 0x141a8bc00 vtable_141a8bc00 [code]
 *   slot 37 of 0x141a8c1a8 vtable_141a8c1a8 [code]
 *   slot 37 of 0x141a8c940 vtable_141a8c940 [code]
 *   slot 37 of 0x141b514a8 vtable_141b514a8 [code]
 *   slot 37 of 0x141b51718 vtable_141b51718 [code]
 *   slot 37 of 0x141b54748 vtable_141b54748 [code]
 *   slot 37 of 0x141b549c8 vtable_141b549c8 [code]
 *   slot 37 of 0x141b54c48 vtable_141b54c48 [code]
 * interface:
 *   signature: i32@rax sub_1402dad30(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402dad30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402dad30_0) == 24, "");

// 0x1402dad30 sub_1402dad30 (14 bytes)
// likely: the result (heuristic)
int32_t sub_1402dad30(struct s_1402dad30_0 *a1)
{
    return ~(uint32_t)(a1->f0x10_64 >> 52) & 1;
}
