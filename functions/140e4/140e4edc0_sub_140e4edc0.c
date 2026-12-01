/* sub_140e4edc0 @ 0x140e4edc0
 * 72 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e4edd7 sub_140e3a770
 * tail calls:
 *   sub_140e49da0
 *   sub_140e4ee10
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140e4edc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e49da0_1; /* likely: accessed elsewhere (types.h) */

struct s_140e49da0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e4edc0 sub_140e4edc0 (72 bytes)
// likely: that there is no result (heuristic)
void sub_140e4edc0(struct s_140e49da0_0 *a1, struct s_140e49da0_1 *a2)
{
    uint64_t v1;

    v1 = sub_140e3a770(__noarg, (void *)a2 + 136);
    if (v1 == 0) {
        sub_140e4ee10(a1, a2); return;
    }
    sub_140e49da0(a1, a2, v1); return;
}
