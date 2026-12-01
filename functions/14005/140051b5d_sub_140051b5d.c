/* sub_140051b5d @ 0x140051b5d
 * 193 bytes, 1 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140051bb9 sub_140051d70
 *   0x140051bbe sub_1400513a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140051b5d(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, rsi, rdi, xmm0}; preserves {rcx, r8, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400513a0_1; /* likely: accessed elsewhere (types.h) */

// 0x140051b5d sub_140051b5d (193 bytes)
// likely: that there is no result (heuristic)
void sub_140051b5d(void *a1, void *a2, struct s_1400513a0_1 *a3)
{
    uint128_t v1;

    v1 = *(uint128_u *)a1;
    sub_140051d70();
    *(uint128_u *)a2 = sub_1400513a0(v1, a3);
    return;
}
