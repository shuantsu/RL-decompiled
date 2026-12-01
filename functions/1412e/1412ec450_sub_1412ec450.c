/* sub_1412ec450 @ 0x1412ec450
 * 36 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412ec455 __chkstk
 *   0x1412ec465 memset (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1412ec450(i64 a0@rcx (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412ec450 sub_1412ec450 (36 bytes)
// likely: the result; parameter a1 (heuristic)
int32_t sub_1412ec450(uint64_t a1)
{
    __chkstk();
    memset(a1, 0, 168) /* likely */;
    return 1;
}
