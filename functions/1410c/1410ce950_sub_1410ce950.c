/* sub_1410ce950 @ 0x1410ce950
 * 20 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f3eb60 slot 3, class_141f3ef70 slot 3, class_141f3f148 slot 3, class_141f3f330 slot 3, class_141f3fae0 slot 3, class_141f41560 slot 3, class_141f41750 slot 3, class_141f418d8 slot 3, … (13 in all)
 * vtable slots:
 *   slot 3 of 0x141f3eb60 vtable_141f3eb60 [code]
 *   slot 3 of 0x141f3ef70 vtable_141f3ef70 [code]
 *   slot 3 of 0x141f3f148 vtable_141f3f148 [code]
 *   slot 3 of 0x141f3f330 vtable_141f3f330 [code]
 *   slot 3 of 0x141f3fae0 vtable_141f3fae0 [code]
 *   slot 3 of 0x141f41560 vtable_141f41560 [code]
 *   slot 3 of 0x141f41750 vtable_141f41750 [code]
 *   slot 3 of 0x141f418d8 vtable_141f418d8 [code]
 *   slot 3 of 0x141f41d40 vtable_141f41d40 [code]
 *   slot 3 of 0x141f41fa8 vtable_141f41fa8 [code]
 *   slot 3 of 0x141f42120 vtable_141f42120 [code]
 *   slot 3 of 0x141f42348 vtable_141f42348 [code]
 *   slot 3 of 0x141f424e8 vtable_141f424e8 [code]
 * interface:
 *   signature: i32@rax sub_1410ce950(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410ce950_1 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ce950_1) == 9, "");

// 0x1410ce950 sub_1410ce950 (20 bytes)
// likely: the result (heuristic)
int32_t sub_1410ce950(uint64_t a1, struct s_1410ce950_1 *a2)
{
    a2->f0x0_8 = 3;
    a2->f0x8_8 = 1;
    a2->f0x4_32 = 0x7e701;
    return 1;
}
