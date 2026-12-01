/* class_141b69fb0::vf92 @ 0x1403dc7d0
 * name: class_141b69fb0::vf92 (vtable); C name class_141b69fb0__vf92
 * 23 bytes, 3 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b69fb0 (slot 92, overrides class_141a8bc00::vf92) [likely]
 * vtable slots:
 *   slot 92 of 0x141b69fb0 vtable_141b69fb0 [code]
 * interface:
 *   signature: i32@rax class_141b69fb0__vf92(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rdx, r8}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403dc7d0 class_141b69fb0__vf92 (23 bytes)
// likely: the result (heuristic)
int32_t class_141b69fb0__vf92(uint64_t a1, void *a2, void *a3)
{
    if (a2 == NULL) {
        return 0;
    }
    *(uint64_u *)a2 = *(uint64_u *)*(uint64_u *)a3;
    return 1;
}
