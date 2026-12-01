/* sub_140156900 @ 0x140156900
 * 73 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14015690a sub_1400857c0
 *   0x14015693b memset (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140156900(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140156900 sub_140156900 (73 bytes)
// likely: the result (heuristic)
void *sub_140156900(void *a1)
{
    sub_1400857c0(a1, 0);
    *(uint64_u *)a1 = 0x142007780;
    *(uint64_u *)(a1 + 8) = 0x141fffd20;
    memset(a1 + 24, 0, 1036) /* likely */;
    return a1;
}
