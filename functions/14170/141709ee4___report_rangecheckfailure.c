/* __report_rangecheckfailure @ 0x141709ee4
 * name: __report_rangecheckfailure (library signature, likely: MSVC 14.44 libcmt)
 * library signature: code and calls, round 2
 * 20 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141709eed __report_securityfailure
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void __report_rangecheckfailure()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141709ee4 __report_rangecheckfailure (20 bytes)
// likely: that there is no result (heuristic)
void __report_rangecheckfailure(void)
{
    __report_securityfailure(8);
    return;
}
