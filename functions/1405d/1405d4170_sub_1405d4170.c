/* sub_1405d4170 @ 0x1405d4170
 * 68 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c3c118 slot 2, class_141ffff80 slot 2, class_142006fb0 slot 2, class_142007660 slot 2, class_1420076e0 slot 2, class_142007a90 slot 2
 * vtable slots:
 *   slot 2 of 0x141c3c118 vtable_141c3c118 [code]
 *   slot 2 of 0x141ffff80 vtable_141ffff80 [code]
 *   slot 2 of 0x142006fb0 vtable_142006fb0 [code]
 *   slot 2 of 0x142007660 vtable_142007660 [code]
 *   slot 2 of 0x1420076e0 vtable_1420076e0 [code]
 *   slot 2 of 0x142007a90 vtable_142007a90 [code]
 * interface:
 *   signature: i64@rax sub_1405d4170(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c3c118::vf34 at 0x14008ad90, through class_141c3c118::vf2
 * virtual caller (likely): class_141c3c118::vf35 at 0x14008ae6e, through class_141c3c118::vf2
 * virtual caller (likely): class_141c3c118::vf37 at 0x14008af7a, through class_141c3c118::vf2
 * virtual caller (likely): class_141c3c118::vf38 at 0x14008b043, through class_141c3c118::vf2
 */
struct s_1405d4170_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d4170_1) == 32, "");

// 0x1405d4170 sub_1405d4170 (68 bytes)
// likely: the result (heuristic)
struct s_1405d4170_1 *sub_1405d4170(uint64_t a1, struct s_1405d4170_1 *a2)
{
    *(uint128_u *)a2 = 0;
    a2->f0x10_64 = 7;
    a2->f0x18_64 = 15;
    a2->f0x0_32 = 0x6e6b6e75;
    a2->f0x4_16 = 0x776f;
    a2->f0x6_8 = 110;
    a2->f0x7_8 = 0;
    return a2;
}
