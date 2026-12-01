/* class_142028320::vf16 @ 0x141571330
 * name: class_142028320::vf16 (vtable); C name class_142028320__vf16
 * 23 bytes, 3 blocks, 8 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142028320 (slot 16, overrides sub_14163e590) [likely]
 * vtable slots:
 *   slot 16 of 0x142028320 vtable_142028320 [code]
 * interface:
 *   signature: i64@rax class_142028320__vf16(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rdx, r8}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141571330 class_142028320__vf16 (23 bytes)
// likely: the result (heuristic)
void *class_142028320__vf16(uint64_t a1, void *a2, uint32_t a3)
{
    if (a3 > 1) {
        *(uint32_u *)a2 = 0;
        return a2;
    }
    *(uint32_u *)a2 = a3 + 1;
    return a2;
}
