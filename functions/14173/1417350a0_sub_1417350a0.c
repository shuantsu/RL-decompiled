/* sub_1417350a0 @ 0x1417350a0
 * 115 bytes, 4 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417350bf sub_141731af0
 *   0x1417350fb (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423ab910 g_1423ab910 read 8
 * interface:
 *   signature: void sub_1417350a0(i64 a0@rcx (likely), i32 a1@rdx (likely), i64 a2@r8 (likely), i32 a3@r9 (likely), i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1417350a0 sub_1417350a0 (115 bytes)
// likely: that there is no result; parameter a1, a2, a3, a4 (heuristic)
void sub_1417350a0(uint64_t a1, uint32_t a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3;

    v1 = a5;
    v2 = a6;
    sub_141731af0();
    v3 = *(uint64_u *)&g_1423ab910;
    if (v3 != 0) {
        if (v3 != (uint64_t)sub_1417350a0) {
            ((fn_t)v3)(a1, a2, a3, a4, v1, v2) /* likely */;
        }
    }
    return;
}
