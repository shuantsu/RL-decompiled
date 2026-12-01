/* sub_1411f85e0 @ 0x1411f85e0
 * source (likely, from 1 reporter call): crypto\evp\digest.c:141
 * 56 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f85eb __chkstk
 *   0x1411f85f8 sub_1411f8b00
 *   0x1411f860d sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f811d8 "crypto\\evp\\digest.c"
 * interface:
 *   signature: void sub_1411f85e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403cd120_0 (likely: the first parameter of 73 functions, structs.tsv)
 */
struct s_1411f8b00_0; /* likely: accessed elsewhere (types.h) */

// 0x1411f85e0 sub_1411f85e0 (56 bytes)
// likely: that there is no result (heuristic)
void sub_1411f85e0(struct s_1411f8b00_0 *a1)
{
    if (a1 != NULL) {
        __chkstk();
        sub_1411f8b00(a1, 0);
        sub_1411e1720();
    }
    return;
}
