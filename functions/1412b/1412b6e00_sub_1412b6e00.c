/* sub_1412b6e00 @ 0x1412b6e00
 * 22 bytes, 1 blocks, 5 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412b6e05 __chkstk
 * tail calls:
 *   sub_1412f64f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1412b6e00(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, gs_base}; writes {rax}; preserves {r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412b6e40_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1412f64f0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412b6e00 sub_1412b6e00 (22 bytes)
// likely: the result (heuristic)
int32_t sub_1412b6e00(struct s_1412f64f0_0 *a1)
{
    __chkstk();
    return sub_1412f64f0(a1);
}
