/* sub_1411e84c0 @ 0x1411e84c0
 * 53 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e84c5 __chkstk
 *   0x1411e84eb sub_141206090
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141f652e8 "CERTIFICATE"
 * interface:
 *   signature: i64@rax sub_1411e84c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411e84c0 sub_1411e84c0 (53 bytes)
// likely: the result (heuristic)
uint64_t sub_1411e84c0(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    __chkstk();
    return sub_141206090(sub_1411e7ff0, "CERTIFICATE", a1, a2, a3, a4) /* likely */;
}
