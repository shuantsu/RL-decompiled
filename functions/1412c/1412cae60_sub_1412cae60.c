/* sub_1412cae60 @ 0x1412cae60
 * 48 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412cae6b __chkstk
 *   0x1412cae7d sub_1411f1200
 *   0x1412cae85 sub_1411f13b0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1412cae60(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ce9a60_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_1411f1200_0; /* likely: accessed elsewhere (types.h) */

// 0x1412cae60 sub_1412cae60 (48 bytes)
// likely: that there is no result (heuristic)
void sub_1412cae60(struct s_1411f1200_0 *a1)
{
    if (a1 != NULL) {
        __chkstk();
        sub_1411f1200(a1, sub_1412cb0c0);
        sub_1411f13b0(a1);
    }
    return;
}
