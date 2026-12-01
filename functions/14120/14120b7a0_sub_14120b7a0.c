/* sub_14120b7a0 @ 0x14120b7a0
 * 26 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120b7a5 __chkstk
 * tail calls:
 *   EVP_PKEY_derive_set_peer_ex
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14120b7a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f3dd0_0 (likely: the first parameter of 89 functions, structs.tsv)
 */
struct s_14120b7c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14120b7c0_1; /* likely: accessed elsewhere (types.h) */

// 0x14120b7a0 sub_14120b7a0 (26 bytes)
// likely: the result (heuristic)
uint64_t sub_14120b7a0(struct s_14120b7c0_0 *a1, struct s_14120b7c0_1 *a2)
{
    __chkstk();
    return EVP_PKEY_derive_set_peer_ex(a1, a2, 1);
}
