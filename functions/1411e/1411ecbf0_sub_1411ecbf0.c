/* sub_1411ecbf0 @ 0x1411ecbf0
 * 29 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ecbf5 __chkstk
 *   0x1411ecbfd AcquireSRWLockShared (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1411ecbf0()  [parameters at least these (an indirect call may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411ecbf0 sub_1411ecbf0 (29 bytes)
// likely: the result (heuristic)
int32_t sub_1411ecbf0(void)
{
    __chkstk();
    AcquireSRWLockShared() /* likely */;
    return 1;
}
