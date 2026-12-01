/* class_142013c48::vf24 @ 0x14140e9c0
 * name: class_142013c48::vf24 (vtable); C name class_142013c48__vf24
 * 23 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142013c48 (slot 24, introduced)
 * vtable slots:
 *   slot 24 of 0x142013c48 vtable_142013c48 [code]
 * interface:
 *   signature: i64@rax class_142013c48__vf24(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14140e9c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140e9c0_1) == 16, "");

// 0x14140e9c0 class_142013c48__vf24 (23 bytes)
// likely: the result (heuristic)
struct s_14140e9c0_1 *class_142013c48__vf24(uint64_t a1, struct s_14140e9c0_1 *a2)
{
    a2->f0x8_32 = 0x3f800000;
    a2->f0x0_64 = 0;
    a2->f0xc_32 = 0x3f800000;
    return a2;
}
