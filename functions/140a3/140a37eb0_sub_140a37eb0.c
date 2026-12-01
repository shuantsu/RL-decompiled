/* sub_140a37eb0 @ 0x140a37eb0
 * 193 bytes, 1 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a37ec6 sub_140560eb0
 *   0x140a37ed2 sub_140560eb0
 *   0x140a37ede sub_140560eb0
 *   0x140a37eea sub_140560eb0
 *   0x140a37ef6 sub_140560eb0
 *   0x140a37f02 sub_140560eb0
 *   0x140a37f0e sub_140560eb0
 *   0x140a37f1a sub_140560eb0
 *   0x140a37f26 sub_140560fb0
 *   0x140a37f32 sub_140560eb0
 *   0x140a37f3e sub_140560eb0
 *   0x140a37f4a sub_140560eb0
 *   0x140a37f56 sub_140560eb0
 * tail calls:
 *   sub_140560fb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140a37eb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140560eb0_0; /* likely: accessed elsewhere (types.h) */

// 0x140a37eb0 sub_140a37eb0 (193 bytes)
// likely: that there is no result (heuristic)
void sub_140a37eb0(void *a1, struct s_140560eb0_0 *a2)
{
    sub_140560eb0(a2, a1) /* likely */;
    sub_140560eb0(a2, a1 + 6) /* likely */;
    sub_140560eb0(a2, a1 + 12) /* likely */;
    sub_140560eb0(a2, a1 + 18) /* likely */;
    sub_140560eb0(a2, a1 + 24) /* likely */;
    sub_140560eb0(a2, a1 + 30) /* likely */;
    sub_140560eb0(a2, a1 + 36) /* likely */;
    sub_140560eb0(a2, a1 + 42) /* likely */;
    sub_140560fb0(a2, a1 + 48) /* likely */;
    sub_140560eb0(a2, a1 + 54) /* likely */;
    sub_140560eb0(a2, a1 + 60) /* likely */;
    sub_140560eb0(a2, a1 + 66) /* likely */;
    sub_140560eb0(a2, a1 + 72) /* likely */;
    sub_140560fb0(a2, a1 + 78) /* likely */; return;
}
