/* sub_1412c3570 @ 0x1412c3570
 * 42 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c3577 __chkstk
 *   0x1412c3582 sub_1412147b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1412c3570(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412147b0_16; /* likely: accessed elsewhere (types.h) */

// 0x1412c3570 sub_1412c3570 (42 bytes)
// likely: the result (heuristic)
int8_t sub_1412c3570(void *a1)
{
    struct s_1412147b0_16 *v1;

    __chkstk();
    v1 = (struct s_1412147b0_16 *)sub_1412147b0();
    *(ptr_u *)a1 = v1;
    return v1 != NULL;
}
