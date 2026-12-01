/* sub_1417ab2a0 @ 0x1417ab2a0
 * 62 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417ab2ad sub_1417ab1e0
 *   0x1417ab2c2 sub_1417aa1b0
 *   0x1417ab2ce sub_1417aa270
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1417ab2a0(i64 a0@rcx, v128 a1@xmm1, f32 a2@xmm2, f32 a3@xmm3, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417aa1b0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_1417aa1b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1417aa1b0_1; /* likely: accessed elsewhere (types.h) */

// 0x1417ab2a0 sub_1417ab2a0 (62 bytes)
// likely: that there is no result (heuristic)
void sub_1417ab2a0(struct s_1417aa1b0_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint64_t a5)
{
    struct s_1417aa1b0_1 *v1;

    v1 = (struct s_1417aa1b0_1 *)a5;
    sub_1417ab1e0(a1, a2, a3, a4);
    if (v1 != NULL) {
        sub_1417aa1b0(a1, v1);
        sub_1417aa270(a1, (void *)v1 + 36);
    }
    return;
}
