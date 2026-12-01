/* sub_140fa3770 @ 0x140fa3770
 * 60 bytes, 2 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * funclets: __except filter sub_1419fa1e0
 * calls:
 *   0x140fa379f RaiseException (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140fa3770(i64 a0@rcx (unused), i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fa3770 sub_140fa3770 (60 bytes)
// likely: that there is no result (heuristic)
void sub_140fa3770(uint64_t a1, uint32_t a2, uint64_t a3)
{
    uint8_t local_28[16];
    uint32_t local_18;
    uint32_t local_14;

    local_18 = a2;
    local_14 = 0;
    RaiseException(0x406d1388, 0, 3, local_28, 4096, a3) /* likely */;
    return;
}
