/* sub_140f42310 @ 0x140f42310
 * 27 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14073b860
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_140f42310(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, f32 a3@xmm3)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, xmm3}; writes {rax, xmm0}; preserves {r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14073b860_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14073b860_0; /* likely: accessed elsewhere (types.h) */

// 0x140f42310 sub_140f42310 (27 bytes)
// likely: that there is no result (heuristic)
void sub_140f42310(struct s_14073b860_0 *a1, uint64_t a2, int32_t a3, uint128_t a4)
{
    uint128_t v1;

    if (0.0f > as_f32((uint32_t)a4)) {
        v1 = 0;
    } else {
        v1 = insert128(a4, as_u32(f32_min_x86(as_f32((uint32_t)a4), 1.0f)), 0, 32);
    }
    sub_14073b860(a1, __noarg, (uint32_t)a3, v1); return;
}
