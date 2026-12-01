/* sub_14120a070 @ 0x14120a070
 * 28 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120a075 __chkstk
 * tail calls:
 *   evp_pkey_signature_init
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14120a070(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f3dd0_0 (likely: the first parameter of 89 functions, structs.tsv)
 */
struct s_14120a160_0; /* likely: accessed elsewhere (types.h) */

// 0x14120a070 sub_14120a070 (28 bytes)
// likely: the result (heuristic)
int32_t sub_14120a070(struct s_14120a160_0 *a1)
{
    __chkstk();
    return evp_pkey_signature_init(a1, 32, 0);
}
