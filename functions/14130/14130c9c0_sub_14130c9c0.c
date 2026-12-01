/* sub_14130c9c0 @ 0x14130c9c0
 * source (likely, from 1 reporter call): providers\implementations\kdfs\pbkdf2.c:97
 * 54 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130c9cb __chkstk
 *   0x14130c9d6 sub_14130cee0
 *   0x14130c9eb sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fea270 "providers\\implementations\\kdfs\\pbkdf2.c"
 * interface:
 *   signature: void sub_14130c9c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14130cee0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14130cee0_0; /* likely: accessed elsewhere (types.h) */

// 0x14130c9c0 sub_14130c9c0 (54 bytes)
// likely: that there is no result (heuristic)
void sub_14130c9c0(struct s_14130cee0_0 *a1)
{
    if (a1 != NULL) {
        __chkstk();
        sub_14130cee0(a1);
        sub_1411e1720();
    }
    return;
}
