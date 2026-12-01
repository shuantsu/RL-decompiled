/* sub_141731c50 @ 0x141731c50
 * 61 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141731c56 sub_141731af0
 *   0x141731c60 SetErrorMode (import)
 *   0x141731c79 GetModuleHandleExA (import)
 *   0x141731c81 SetErrorMode (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141731c50()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141731c50 sub_141731c50 (61 bytes)
// likely: that there is no result (heuristic)
void sub_141731c50(void)
{
    uint64_t v1;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    sub_141731af0();
    v1 = SetErrorMode(1) /* likely */;
    GetModuleHandleExA(5, sub_141731b60, shadow_0) /* likely */;
    SetErrorMode((uint32_t)v1) /* likely */;
    return;
}
