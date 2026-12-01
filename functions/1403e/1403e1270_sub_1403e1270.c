/* sub_1403e1270 @ 0x1403e1270
 * 129 bytes, 5 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e12ad _aligned_malloc (import)
 *   0x1403e12cb memcpy (import)
 *   0x1403e12d3 _aligned_free (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1403e1270(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403e1270 sub_1403e1270 (129 bytes)
// likely: the result (heuristic)
uint64_t sub_1403e1270(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;

    v1 = a5;
    if (a4 == a3) {
        return a2;
    }
    v2 = _aligned_malloc(a4, v1) /* likely */;
    if (v2 != 0) {
        memcpy(v2, a2, a3 < a4 ? a3 : a4) /* likely */;
        _aligned_free(a2) /* likely */;
    }
    return v2;
}
