/* sub_1412a6a60 @ 0x1412a6a60
 * source (likely, from 2 reporter calls): crypto\ui\ui_lib.c:622-624
 * 92 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a6a6b __chkstk
 *   0x1412a6a80 sub_1411ecfc0
 *   0x1412a6a95 sub_1411e1720
 *   0x1412a6ab1 sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fba7f0 "crypto\\ui\\ui_lib.c"
 * interface:
 *   signature: void sub_1412a6a60(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412a6c60_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1412a6a60 sub_1412a6a60 (92 bytes)
// likely: that there is no result (heuristic)
void sub_1412a6a60(void *a1)
{
    if (a1 != NULL) {
        __chkstk();
        sub_1411ecfc0(14, a1, a1 + 72);
        sub_1411e1720();
        *(uint64_u *)a1 = 0;
        sub_1411e1720();
    }
    return;
}
