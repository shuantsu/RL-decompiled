/* sub_140a43e30 @ 0x140a43e30
 * 43 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a43e48 sub_140a444d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140a43e30(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a444d0_2; /* likely: accessed elsewhere (types.h) */

// 0x140a43e30 sub_140a43e30 (43 bytes)
// likely: the result (heuristic)
int32_t sub_140a43e30(uint32_t a1, void *a2, struct s_140a444d0_2 *a3)
{
    bool v1;

    if (a1 == 8) {
        v1 = (uint32_t)sub_140a444d0(8, a2, a3, 0) /* likely */ != 0;
        return v1;
    }
    return 0;
}
