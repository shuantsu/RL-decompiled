/* sub_140bc2b10 @ 0x140bc2b10
 * 94 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bc2b2a sub_1403378d0
 *   0x140bc2b38 sub_1403a9ae0
 *   0x140bc2b4a sub_1403378d0
 *   0x140bc2b5e sub_140bc7790
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140bc2b10(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403a9ae0_0; /* likely: accessed elsewhere (types.h) */

// 0x140bc2b10 sub_140bc2b10 (94 bytes)
// likely: that there is no result (heuristic)
void sub_140bc2b10(uint64_t a1, struct s_1403378d0_0 *a2, uint64_t a3)
{
    uint64_t v1;
    uint64_t local_18;
    uint64_t local_10;

    if (a2 != NULL) {
        v1 = sub_1403a9ae0(sub_1403378d0(a2, 0), a3, 0);
        if (v1 != 0) {
            local_18 = sub_1403378d0(a2, 0);
            local_10 = v1;
            sub_140bc7790(&local_18);
        }
    }
    return;
}
