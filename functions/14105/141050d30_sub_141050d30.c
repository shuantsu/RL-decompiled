/* sub_141050d30 @ 0x141050d30
 * 106 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141050d5b sub_1410817d0
 *   0x141050d75 (indirect)
 *   0x141050d7f sub_1410818a0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141050d30(i64 a0@rcx, i64 a1@rdx, i32 a2@r8 (likely), i64 a3@r9 (likely), i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141050d30 sub_141050d30 (106 bytes)
// likely: that there is no result; parameter a3, a4 (heuristic)
void sub_141050d30(void *a1, fn_t a2, uint32_t a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a5;
    v2 = a6;
    if (a2 != NULL) {
        if (sub_1410817d0(a1, v2) != 0) {
            a2(a3, a4, v1, v2) /* likely */;
            sub_1410818a0(a1, v2);
        }
    }
    return;
}
