/* sub_1412b6de0 @ 0x1412b6de0
 * 24 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412b6de5 __chkstk
 * tail calls:
 *   rsa_validate_keypair_multiprime
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1412b6de0(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412b6e40_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1412b6e40_0; /* likely: accessed elsewhere (types.h) */

// 0x1412b6de0 sub_1412b6de0 (24 bytes)
// likely: the result (heuristic)
int32_t sub_1412b6de0(struct s_1412b6e40_0 *a1)
{
    __chkstk();
    return rsa_validate_keypair_multiprime(a1, 0);
}
