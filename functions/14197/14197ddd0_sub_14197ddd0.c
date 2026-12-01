/* sub_14197ddd0 @ 0x14197ddd0
 * 28 bytes, 1 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14197ddd0(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm2}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14197ddd0 sub_14197ddd0 (28 bytes)
// likely: that there is no result (heuristic)
void sub_14197ddd0(void *a1, uint64_t a2, float a3)
{
    *(float_u *)(a1 + (((uint64_t)((int32_t)a2 < 5 ? 0 : (uint32_t)(a2 - 5)) + 12) << 4)) = a3;
    return;
}
