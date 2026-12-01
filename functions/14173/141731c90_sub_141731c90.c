/* sub_141731c90 @ 0x141731c90
 * 96 bytes, 4 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141731cb0 sub_141731af0
 *   0x141731cd9 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a9990 g_1423a9990 read 8
 * interface:
 *   signature: void sub_141731c90(i64 a0@rcx (likely), i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141731c90 sub_141731c90 (96 bytes)
// likely: that there is no result; parameter a1, a2, a3, a4 (heuristic)
void sub_141731c90(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;

    sub_141731af0();
    v1 = *(uint64_u *)&g_1423a9990;
    if (v1 != 0 && v1 != (uint64_t)sub_141731c90) {
        ((fn_t)v1)(a1, a2, a3, a4) /* likely */;
    }
    return;
}
