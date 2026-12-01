/* class_142093a48::vf85 @ 0x1418725f0
 * name: class_142093a48::vf85 (vtable); C name class_142093a48__vf85
 * 21 bytes, 1 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142093a48 (slot 85, overrides _purecall; also inherited by 9 classes) [likely]
 * vtable slots:
 *   slot 85 of 0x142093a48 vtable_142093a48 [code]
 *   slot 85 of 0x142097020 vtable_142097020 [code]
 *   slot 85 of 0x142097438 vtable_142097438 [code]
 *   slot 85 of 0x142097848 vtable_142097848 [code]
 *   slot 85 of 0x142097c68 vtable_142097c68 [code]
 *   slot 85 of 0x142098088 vtable_142098088 [code]
 *   slot 85 of 0x1420984b0 vtable_1420984b0 [code]
 *   slot 85 of 0x142098900 vtable_142098900 [code]
 *   slot 85 of 0x142099160 vtable_142099160 [code]
 *   slot 85 of 0x142099598 vtable_142099598 [code]
 * interface:
 *   signature: i64@rax class_142093a48__vf85(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418725f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418725f0_1) == 32, "");

// 0x1418725f0 class_142093a48__vf85 (21 bytes)
// likely: the result (heuristic)
struct s_1418725f0_1 *class_142093a48__vf85(uint64_t a1, struct s_1418725f0_1 *a2)
{
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    a2->f0x10_64 = 0;
    a2->f0x18_64 = 0;
    return a2;
}
