/* sub_14170a1b8 @ 0x14170a1b8
 * 31 bytes, 2 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14170a1bc SetUnhandledExceptionFilter (import)
 *   0x14170a1c1 virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 * tail calls:
 *   _set_new_mode (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14170a1b8()  [parameters at least these (a call without a summary may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14170a1b8 sub_14170a1b8 (31 bytes)
// likely: that there is no result (heuristic)
void sub_14170a1b8(void)
{
    uint64_t v1;

    SetUnhandledExceptionFilter() /* likely */;
    v1 = AK__WriteBytesCount__Bytes();
    _set_new_mode((uint32_t)v1) /* likely */; return;
}
