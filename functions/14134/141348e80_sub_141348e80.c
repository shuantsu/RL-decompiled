/* sub_141348e80 @ 0x141348e80
 * 182 bytes, 6 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141348e9b __chkstk
 *   0x141348ea6 sub_1412147b0
 *   0x141348eae sub_1412147b0
 *   0x141348eb6 sub_1412147b0
 *   0x141348ee0 sub_141224b30
 *   0x141348eec sub_141214820
 *   0x141348f03 sub_141214310
 *   0x141348f0b sub_141214310
 *   0x141348f13 sub_141214310
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141348e80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14028ea40_0 (likely: the first parameter of 33 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141214310_0; /* likely: accessed elsewhere (types.h) */

// 0x141348e80 sub_141348e80 (182 bytes)
// likely: the result (heuristic)
int32_t sub_141348e80(void *a1)
{
    struct s_141214310_0 *v1;
    struct s_141214310_0 *v2;
    struct s_141214310_0 *v3;
    uint32_t v4;
    uint64_t local_18;

    __chkstk();
    v1 = (struct s_141214310_0 *)sub_1412147b0();
    v2 = (struct s_141214310_0 *)sub_1412147b0();
    v3 = (struct s_141214310_0 *)sub_1412147b0();
    if (v1 == NULL || v2 == NULL || v3 == NULL) {
        v4 = 0;
    } else {
        local_18 = 0;
        if ((uint32_t)sub_141224b30(a1, v1, v2, v3) /* likely */ == 0) {
            v4 = 0;
        } else {
            v4 = (int32_t)((uint32_t)sub_141214820(v1) + 7) / 8;
        }
    }
    sub_141214310(v1);
    sub_141214310(v2);
    sub_141214310(v3);
    return v4;
}
