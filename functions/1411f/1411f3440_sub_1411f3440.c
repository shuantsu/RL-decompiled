/* sub_1411f3440 @ 0x1411f3440
 * 25 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f3445 __chkstk
 * tail calls:
 *   evp_cipher_asn1_to_param_ex
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1411f3440(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_1411f3ed0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412482a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411f3440 sub_1411f3440 (25 bytes)
// likely: the result (heuristic)
int32_t sub_1411f3440(struct s_1411f3ed0_0 *a1, struct s_1412482a0_0 *a2)
{
    __chkstk();
    return evp_cipher_asn1_to_param_ex(a1, a2, 0);
}
