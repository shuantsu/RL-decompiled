/* sub_1411ecba0 @ 0x1411ecba0
 * source (likely, from 1 reporter call): crypto\threads_win.c
 * 66 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ecba7 __chkstk
 *   0x1411ecbbd sub_1411e1a00
 *   0x1411ecbd3 InitializeSRWLock (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f65b90 "crypto\\threads_win.c"
 * interface:
 *   signature: i64@rax sub_1411ecba0()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411ecba0 sub_1411ecba0 (66 bytes)
// likely: the result (heuristic)
uint64_t sub_1411ecba0(void)
{
    uint64_t v1;

    __chkstk();
    v1 = sub_1411e1a00(16);
    if (v1 != 0) {
        InitializeSRWLock(v1) /* likely */;
        return v1;
    }
    return v1;
}
