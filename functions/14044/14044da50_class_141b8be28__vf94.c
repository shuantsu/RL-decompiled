/* class_141b8be28::vf94 @ 0x14044da50
 * name: class_141b8be28::vf94 (vtable); C name class_141b8be28__vf94
 * 49 bytes, 1 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b8be28 (slot 94, introduced; also inherited by 5 classes)
 * vtable slots:
 *   slot 94 of 0x141b8be28 vtable_141b8be28 [code]
 *   slot 94 of 0x141b8d2e8 vtable_141b8d2e8 [code]
 *   slot 94 of 0x141b8d640 vtable_141b8d640 [code]
 *   slot 94 of 0x141bfed80 vtable_141bfed80 [code]
 *   slot 94 of 0x141bff0d8 vtable_141bff0d8 [code]
 *   slot 94 of 0x141ee72a8 vtable_141ee72a8 [code]
 * interface:
 *   signature: i64@rax class_141b8be28__vf94(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14044da50_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044da50_1) == 25, "");

// 0x14044da50 class_141b8be28__vf94 (49 bytes)
// likely: the result (heuristic)
struct s_14044da50_1 *class_141b8be28__vf94(uint64_t a1, struct s_14044da50_1 *a2)
{
    a2->f0x0_32 = 0xc9000000;
    a2->f0x4_32 = 0xc9000000;
    a2->f0x8_32 = 0xc9000000;
    a2->f0xc_32 = 0x49000000;
    a2->f0x10_32 = 0x49000000;
    a2->f0x14_32 = 0x49000000;
    a2->f0x18_8 = 1;
    return a2;
}
