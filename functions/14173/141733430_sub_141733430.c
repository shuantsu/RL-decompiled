/* sub_141733430 @ 0x141733430
 * 117 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141733450 sub_141731af0
 *   0x141733489 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423ab608 g_1423ab608 read 8
 * interface:
 *   signature: i64@rax sub_141733430(i64 a0@rcx (likely), i64 a1@rdx (likely), i32 a2@r8 (likely), i64 a3@r9 (likely), i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141733430 sub_141733430 (117 bytes)
// likely: the result; parameter a1, a2, a3, a4 (heuristic)
uint64_t sub_141733430(uint64_t a1, uint64_t a2, uint32_t a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    uint64_t v3, v4;

    v1 = a5;
    v2 = a6;
    sub_141731af0();
    v3 = *(uint64_u *)&g_1423ab608;
    if (v3 == 0 || v3 == (uint64_t)sub_141733430) {
        v4 = 0;
    } else {
        v4 = ((fn_t)v3)(a1, a2, a3, a4, v1, v2) /* likely */;
    }
    return v4;
}
