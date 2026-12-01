/* sub_14130d5b0 @ 0x14130d5b0
 * source (likely, from 1 reporter call): providers\implementations\kdfs\pkcs12kdf.c:168
 * 54 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130d5bb __chkstk
 *   0x14130d5c6 sub_14130d960
 *   0x14130d5db sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fea528 "providers\\implementations\\kdfs\\pkcs12kdf.c"
 * interface:
 *   signature: void sub_14130d5b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14130d960_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14130d960_0; /* likely: accessed elsewhere (types.h) */

// 0x14130d5b0 sub_14130d5b0 (54 bytes)
// likely: that there is no result (heuristic)
void sub_14130d5b0(struct s_14130d960_0 *a1)
{
    if (a1 != NULL) {
        __chkstk();
        sub_14130d960(a1);
        sub_1411e1720();
    }
    return;
}
