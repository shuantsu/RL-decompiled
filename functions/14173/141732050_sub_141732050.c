/* sub_141732050 @ 0x141732050
 * 75 bytes, 4 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173205f sub_141731af0
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a9a20 g_1423a9a20 read 8
 * interface:
 *   signature: i64@rax sub_141732050(i64 a0@rcx (likely), i32 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141732050 sub_141732050 (75 bytes)
// likely: the result; parameter a1, a2 (heuristic)
uint64_t sub_141732050(uint64_t a1, uint32_t a2)
{
    uint64_t v1;

    sub_141731af0();
    v1 = *(uint64_u *)&g_1423a9a20;
    if (v1 == 0 || v1 == (uint64_t)sub_141732050) {
        return 0;
    }
    return ((fn_t)v1)(a1, a2) /* likely */;
}
