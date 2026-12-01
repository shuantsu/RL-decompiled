/* class_141c3c570::vf2_off8 @ 0x1405d4110
 * name: class_141c3c570::vf2_off8 (vtable); C name class_141c3c570__vf2_off8
 * 57 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * class: class_141c3c570 (slot 2 of its table at +0x8, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 2 of 0x141c3c5e8 vtable_141c3c5e8 [code]
 *   slot 2 of 0x141c3c748 vtable_141c3c748 [code]
 * interface:
 *   signature: i64@rax class_141c3c570__vf2_off8(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405d4110_1 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t f0x2_8;
    uint8_t f0x3_8;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d4110_1) == 32, "");

// 0x1405d4110 class_141c3c570__vf2_off8 (57 bytes)
// likely: the result (heuristic)
struct s_1405d4110_1 *class_141c3c570__vf2_off8(uint64_t a1, struct s_1405d4110_1 *a2)
{
    *(uint128_u *)a2 = 0;
    a2->f0x10_64 = 3;
    a2->f0x18_64 = 15;
    a2->f0x0_16 = 0x4541;
    a2->f0x2_8 = 83;
    a2->f0x3_8 = 0;
    return a2;
}
