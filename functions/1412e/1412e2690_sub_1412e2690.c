/* sub_1412e2690 @ 0x1412e2690
 * 62 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412e2695 __chkstk
 * tail calls:
 *   sub_1412d9740
 *   sub_1412d9480
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: void sub_1412e2690(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28 (unused), i64 a5@stack+0x30)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412e2690 sub_1412e2690 (62 bytes)
// likely: that there is no result (heuristic)
void sub_1412e2690(void *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1;

    v1 = a6;
    __chkstk();
    if (v1 == 0) {
        sub_1412d9480(a1, a2, a3, a4, a5, sub_1412dfec0) /* likely */; return;
    }
    sub_1412d9740(a1, a2, a3, a4, a5, sub_1412e0d00) /* likely */; return;
}
