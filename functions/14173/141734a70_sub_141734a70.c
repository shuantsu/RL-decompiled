/* sub_141734a70 @ 0x141734a70
 * 105 bytes, 4 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141734a90 sub_141731af0
 *   0x141734ac1 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423ab880 g_1423ab880 read 8
 * interface:
 *   signature: void sub_141734a70(i64 a0@rcx (likely), i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely), i32 a4@stack+0x28)  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141734a70 sub_141734a70 (105 bytes)
// likely: that there is no result; parameter a1, a2, a3, a4 (heuristic)
void sub_141734a70(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a5;
    sub_141731af0();
    v2 = *(uint64_u *)&g_1423ab880;
    if (v2 != 0) {
        if (v2 != (uint64_t)sub_141734a70) {
            ((fn_t)v2)(a1, a2, a3, a4, v1) /* likely */;
        }
    }
    return;
}
