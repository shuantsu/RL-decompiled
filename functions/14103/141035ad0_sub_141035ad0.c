/* sub_141035ad0 @ 0x141035ad0
 * 48 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141035ae7 sub_141035b00
 * tail calls:
 *   sub_141036310
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141035ad0(i64 a0@rcx, v128 a1@xmm1, v128 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, r9, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141035ad0 sub_141035ad0 (48 bytes)
// likely: that there is no result (heuristic)
void sub_141035ad0(void *a1, uint128_t a2, uint128_t a3, uint64_t a4, uint64_t a5)
{
    void *v1;

    v1 = (void *)a5;
    sub_141035b00(a1, a2, a3, a4, v1);
    sub_141036310((uint32_t)a4, v1); return;
}
