/* sub_1416fc520 @ 0x1416fc520
 * 73 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416fc53c CryptAcquireContextW (import)
 *   0x1416fc55d CryptCreateHash (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416fc520(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416fc520 sub_1416fc520 (73 bytes)
// likely: that there is no result (heuristic)
void sub_1416fc520(void *a1)
{
    if ((uint32_t)CryptAcquireContextW(a1, 0, 0, 1, 0xf0000000) /* likely */ != 0) {
        CryptCreateHash(*(uint64_u *)a1, 0x8003, 0, 0, a1 + 8) /* likely */;
    }
    return;
}
