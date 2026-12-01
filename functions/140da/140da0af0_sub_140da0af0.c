/* sub_140da0af0 @ 0x140da0af0
 * 48 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da0af7 GetFileAttributesW (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140da0af0(i64 a0@rcx (unused, likely), i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140da0af0 sub_140da0af0 (48 bytes)
// likely: the result; parameter a1, a2 (heuristic)
int32_t sub_140da0af0(uint64_t a1, uint64_t a2)
{
    uint64_t v1;

    v1 = GetFileAttributesW(a2) /* likely */;
    if ((uint32_t)v1 != -1) {
        return ((uint8_t)v1 & 0x10) != 0 ? (uint32_t)1 : 36;
    }
    return 36;
}
