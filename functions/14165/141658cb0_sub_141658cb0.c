/* sub_141658cb0 @ 0x141658cb0
 * 65 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141658cca sub_141653760
 *   0x141658cd8 sub_14135e4a0
 *   0x141658ce0 sub_141653760
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141658cb0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141653760_0; /* likely: accessed elsewhere (types.h) */

// 0x141658cb0 sub_141658cb0 (65 bytes)
// likely: the result (heuristic)
int32_t sub_141658cb0(uint64_t a1, struct s_141653760_0 *a2)
{
    if (a2 == NULL) {
        return (uint64_t)a2 + 1;
    }
    if ((uint8_t)sub_141653760(a2) != 0) {
        do {
            sub_14135e4a0(1) /* likely */;
        } while ((uint8_t)sub_141653760(a2) != 0);
    }
    return 0;
}
