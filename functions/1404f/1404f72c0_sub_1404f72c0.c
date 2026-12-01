/* sub_1404f72c0 @ 0x1404f72c0
 * 154 bytes, 1 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404f72d4 sub_14048f030
 *   0x1404f72e0 sub_14048f030
 *   0x1404f72ec sub_14048f030
 *   0x1404f72f8 sub_14048f030
 *   0x1404f7304 sub_14048f030
 *   0x1404f730d sub_14048f030
 *   0x1404f7316 sub_14048f030
 *   0x1404f731f sub_14048f030
 *   0x1404f7328 sub_14048f030
 *   0x1404f7331 sub_14048f030
 *   0x1404f733a sub_14048f030
 *   0x1404f7343 sub_14048f030
 * tail calls:
 *   sub_14048f030
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1404f72c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14048f030_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14048f030_0; /* likely: accessed elsewhere (types.h) */

// 0x1404f72c0 sub_1404f72c0 (154 bytes)
// likely: that there is no result (heuristic)
void sub_1404f72c0(struct s_14048f030_0 *a1)
{
    sub_14048f030((void *)a1 + 192);
    sub_14048f030((void *)a1 + 176);
    sub_14048f030((void *)a1 + 160);
    sub_14048f030((void *)a1 + 144);
    sub_14048f030((void *)a1 + 128);
    sub_14048f030((void *)a1 + 112);
    sub_14048f030((void *)a1 + 96);
    sub_14048f030((void *)a1 + 80);
    sub_14048f030((void *)a1 + 64);
    sub_14048f030((void *)a1 + 48);
    sub_14048f030((void *)a1 + 32);
    sub_14048f030((void *)a1 + 16);
    sub_14048f030(a1); return;
}
