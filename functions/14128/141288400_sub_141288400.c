/* sub_141288400 @ 0x141288400
 * 120 bytes, 1 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141288419 __chkstk
 *   0x14128842d sub_1403e9b40
 *   0x14128843b sub_140278d80
 *   0x141288455 sub_140058c10
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141288400(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

struct s_140058c1d_3; /* likely: accessed elsewhere (types.h) */

// 0x141288400 sub_141288400 (120 bytes)
// likely: the result (heuristic)
int32_t sub_141288400(struct s_140278d80_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint64_t v1;

    __chkstk();
    v1 = sub_1403e9b40(a1);
    sub_140058c10(a3, a2, a4, sub_140278d80(a1), (void *)a1 + 40, (uint32_t)v1);
    return 1;
}
