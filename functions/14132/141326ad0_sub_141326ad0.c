/* sub_141326ad0 @ 0x141326ad0
 * 93 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141326ad7 __chkstk
 *   0x141326ae2 sub_14122f1d0
 *   0x141326af4 sub_141216aa0
 *   0x141326b0f sub_141216b10
 *   0x141326b1a sub_141216af0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fd00f0 "SIPHASH"
 * interface:
 *   signature: i64@rax sub_141326ad0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141216b10_0; /* likely: accessed elsewhere (types.h) */

// 0x141326ad0 sub_141326ad0 (93 bytes)
// likely: the result (heuristic)
uint64_t sub_141326ad0(uint64_t a1, struct s_14122f1d0_0 *a2)
{
    struct s_141216b10_0 *v1;
    uint64_t v2;

    __chkstk();
    v1 = (struct s_141216b10_0 *)sub_141216aa0(sub_14122f1d0(a2), "SIPHASH", 0);
    if (v1 != NULL) {
        v2 = sub_141216b10(v1);
        sub_141216af0(v1);
        return v2;
    }
    return (uint64_t)v1;
}
