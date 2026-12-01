/* class_141b69c40::vf86 @ 0x1403d08e0
 * name: class_141b69c40::vf86 (vtable); C name class_141b69c40__vf86
 * 35 bytes, 7 blocks, 13 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b69c40 (slot 86, overrides class_141a8bc00::vf86) [likely]
 * vtable slots:
 *   slot 86 of 0x141b69c40 vtable_141b69c40 [code]
 * interface:
 *   signature: i32@rax class_141b69c40__vf86(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403d08e0 class_141b69c40__vf86 (35 bytes)
// likely: the result (heuristic)
int32_t class_141b69c40__vf86(uint64_t a1, void *a2, void *a3)
{
    float v1, v2;

    if (a3 == NULL) {
        v1 = 0.0f;
    } else {
        v1 = *(float_u *)a3;
    }
    v2 = *(float_u *)a2;
    if (f32_unordered(v2, v1) || f32_lessgreater(v2, v1)) {
        return 0;
    }
    return 1;
}
