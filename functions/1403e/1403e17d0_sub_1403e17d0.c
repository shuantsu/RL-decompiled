/* sub_1403e17d0 @ 0x1403e17d0
 * 88 bytes, 2 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e17e4 Sleep (import)
 *   0x1403e1815 RaiseException (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1403e17d0(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403e17d0 sub_1403e17d0 (88 bytes)
// likely: that there is no result (heuristic)
void sub_1403e17d0(uint32_t a1, uint64_t a2)
{
    uint8_t local_28[16];
    uint32_t local_18;
    uint32_t local_14;

    Sleep(10) /* likely */;
    local_18 = a1;
    local_14 = 0;
    RaiseException(0x406d1388, 0, 3, local_28, 4096, a2) /* likely */;
    return;
}
