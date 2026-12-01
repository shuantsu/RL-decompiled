/* class_141c80838::vf2 @ 0x1407026f0
 * name: class_141c80838::vf2 (vtable); C name class_141c80838__vf2
 * 68 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * class: class_141c80838 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141c80838 vtable_141c80838 [code]
 * interface:
 *   signature: i64@rax class_141c80838__vf2(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407026f0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407026f0_1) == 32, "");

// 0x1407026f0 class_141c80838__vf2 (68 bytes)
// likely: the result (heuristic)
struct s_1407026f0_1 *class_141c80838__vf2(uint64_t a1, struct s_1407026f0_1 *a2)
{
    *(uint128_u *)a2 = 0;
    a2->f0x10_64 = 7;
    a2->f0x18_64 = 15;
    a2->f0x0_32 = 0x2d414853;
    a2->f0x4_16 = 0x3532;
    a2->f0x6_8 = 54;
    a2->f0x7_8 = 0;
    return a2;
}
