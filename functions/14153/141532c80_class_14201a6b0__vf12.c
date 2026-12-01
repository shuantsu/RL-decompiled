/* class_14201a6b0::vf12 @ 0x141532c80
 * name: class_14201a6b0::vf12 (vtable); C name class_14201a6b0__vf12
 * 17 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14201a6b0 (slot 12, introduced; also inherited by 34 classes)
 * vtable slots:
 *   slot 12 of 0x14201a6b0 vtable_14201a6b0 [code]
 *   slot 12 of 0x14201b1d0 vtable_14201b1d0 [code]
 *   slot 12 of 0x14201b2c8 vtable_14201b2c8 [code]
 *   slot 12 of 0x14201b7a0 vtable_14201b7a0 [code]
 *   slot 12 of 0x14201ba60 vtable_14201ba60 [code]
 *   slot 12 of 0x14201bcd0 vtable_14201bcd0 [code]
 *   slot 12 of 0x14201bf78 vtable_14201bf78 [code]
 *   slot 12 of 0x14201c480 vtable_14201c480 [code]
 *   slot 12 of 0x14201c730 vtable_14201c730 [code]
 *   slot 12 of 0x14201cb08 vtable_14201cb08 [code]
 *   slot 12 of 0x14201d060 vtable_14201d060 [code]
 *   slot 12 of 0x14201d288 vtable_14201d288 [code]
 *   slot 12 of 0x14201d4f8 vtable_14201d4f8 [code]
 *   slot 12 of 0x14201d720 vtable_14201d720 [code]
 *   slot 12 of 0x14201d8a0 vtable_14201d8a0 [code]
 *   slot 12 of 0x14201d990 vtable_14201d990 [code]
 * interface:
 *   signature: i64@rax class_14201a6b0__vf12(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141532c80_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141532c80_1) == 17, "");

// 0x141532c80 class_14201a6b0__vf12 (17 bytes)
// likely: the result (heuristic)
struct s_141532c80_1 *class_14201a6b0__vf12(uint64_t a1, struct s_141532c80_1 *a2)
{
    a2->f0x10_8 = 0;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    return a2;
}
