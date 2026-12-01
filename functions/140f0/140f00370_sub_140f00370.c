/* sub_140f00370 @ 0x140f00370
 * 38 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f00374 sub_140731520
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_140f00370(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, r8}; writes {rax, xmm0}; preserves {rcx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140731520_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140731520_0; /* likely: accessed elsewhere (types.h) */

// 0x140f00370 sub_140f00370 (38 bytes)
// likely: the result (heuristic)
float sub_140f00370(struct s_140731520_0 *a1, uint64_t a2, int32_t a3)
{
    uint128_t v1;

    sub_140731520(a1, __noarg, (uint32_t)a3, /*out xmm0*/ &v1);
    if (!(0.0f > as_f32((uint32_t)v1))) {
        return f32_min_x86(as_f32((uint32_t)v1), 1.0f);
    }
    return 0.0f;
}
