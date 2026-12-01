/* sub_1416e2260 @ 0x1416e2260
 * 110 bytes, 4 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e2284 sub_1416fc650
 *   0x1416e2299 sub_141212290
 *   0x1416e22a7 sub_1416fc6b0
 *   0x1416e22b2 sub_1416fc610
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420647c8 g_1420647c8 arg
 * interface:
 *   signature: i32@rax sub_1416e2260(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416fc610_0; /* likely: accessed elsewhere (types.h) */

// 0x1416e2260 sub_1416e2260 (110 bytes)
// likely: the result; parameter a3 (heuristic)
int32_t sub_1416e2260(uint64_t a1, uint32_t a2, uint64_t a3)
{
    struct s_1416fc610_0 *v1;
    uint32_t v2;

    v1 = (struct s_1416fc610_0 *)sub_1416fc650(&g_1420647c8);
    if (v1 != NULL) {
        sub_1416fc6b0(v1, a1, (uint32_t)sub_141212290(a2)) /* likely */;
        sub_1416fc610(v1, a3) /* likely */;
        v2 = 0;
    } else {
        v2 = (uint64_t)v1 + 27;
    }
    return v2;
}
