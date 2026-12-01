/* class_142070668::vf6_off112 @ 0x14173c560
 * name: class_142070668::vf6_off112 (vtable); C name class_142070668__vf6_off112
 * 17 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142070668 (slot 6 of its table at +0x70, overrides _purecall)
 * vtable slots:
 *   slot 6 of 0x1420706f8 vtable_1420706f8 [code]
 * interface:
 *   signature: i64@rax class_142070668__vf6_off112(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142070668::vf1 at 0x14173c635, through class_142070668::vf6_off112 (vf6__purecall)
 */
// 0x14173c560 class_142070668__vf6_off112 (17 bytes)
// likely: the result (heuristic)
void *class_142070668__vf6_off112(uint64_t a1, void *a2)
{
    *(uint64_u *)a2 = 0x200000000;
    return a2;
}
