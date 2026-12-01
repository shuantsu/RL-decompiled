/* sub_1412b6e20 @ 0x1412b6e20
 * 22 bytes, 1 blocks, 5 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412b6e25 __chkstk
 * tail calls:
 *   ossl_rsa_sp800_56b_check_public
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1412b6e20(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412b6e40_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1412f6550_0; /* likely: accessed elsewhere (types.h) */

// 0x1412b6e20 sub_1412b6e20 (22 bytes)
// likely: the result (heuristic)
int32_t sub_1412b6e20(struct s_1412f6550_0 *a1)
{
    __chkstk();
    return ossl_rsa_sp800_56b_check_public(a1);
}
