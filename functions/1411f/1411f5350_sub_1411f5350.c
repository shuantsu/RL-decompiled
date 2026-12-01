/* sub_1411f5350 @ 0x1411f5350
 * source (likely, from 1 reporter call): crypto\evp\evp_enc.c:77
 * 54 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f535b __chkstk
 *   0x1411f5366 sub_1411f54b0
 *   0x1411f537b sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f80e90 "crypto\\evp\\evp_enc.c"
 * interface:
 *   signature: void sub_1411f5350(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_1411f54b0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411f5350 sub_1411f5350 (54 bytes)
// likely: that there is no result (heuristic)
void sub_1411f5350(struct s_1411f54b0_0 *a1)
{
    if (a1 != NULL) {
        __chkstk();
        sub_1411f54b0(a1);
        sub_1411e1720();
    }
    return;
}
