/* sub_141868150 @ 0x141868150
 * 64 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14207a2e8 g_14207a2e8 stored
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_1420931d0 slot 72, class_1420931d0 slot 74, class_142094140 slot 72, class_142094140 slot 74, class_142094950 slot 72, class_142094950 slot 74, class_142094e80 slot 72, class_142094e80 slot 74, … (16 in all)
 * vtable slots:
 *   slot 72 of 0x1420931d0 vtable_1420931d0 [code]
 *   slot 74 of 0x1420931d0 vtable_1420931d0 [code]
 *   slot 72 of 0x142094140 vtable_142094140 [code]
 *   slot 74 of 0x142094140 vtable_142094140 [code]
 *   slot 72 of 0x142094950 vtable_142094950 [code]
 *   slot 74 of 0x142094950 vtable_142094950 [code]
 *   slot 72 of 0x142094e80 vtable_142094e80 [code]
 *   slot 74 of 0x142094e80 vtable_142094e80 [code]
 *   slot 72 of 0x142095910 vtable_142095910 [code]
 *   slot 74 of 0x142095910 vtable_142095910 [code]
 *   slot 72 of 0x142095e58 vtable_142095e58 [code]
 *   slot 74 of 0x142095e58 vtable_142095e58 [code]
 *   slot 72 of 0x1420963f8 vtable_1420963f8 [code]
 *   slot 74 of 0x1420963f8 vtable_1420963f8 [code]
 *   slot 72 of 0x1420968c8 vtable_1420968c8 [code]
 *   slot 74 of 0x1420968c8 vtable_1420968c8 [code]
 * interface:
 *   signature: i64@rax sub_141868150(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a2e8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x14_32, f0x18_32 */

// 0x141868150 sub_141868150 (64 bytes)
// likely: the result (heuristic)
struct class_14207a2e8 *sub_141868150(uint64_t a1, struct class_14207a2e8 *a2)
{
    a2->vt = (void *)&g_14207a2e8;
    a2->f0x8_32 = 0x3f800000;
    a2->f0xc_32 = 0x3ca3d70a;
    a2->f0x10_32 = 0x40000000;
    a2->f0x14_32 = 0x3c23d70a;
    a2->f0x18_32 = 0x49742400;
    return a2;
}
