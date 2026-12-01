/* sub_141201ab0 @ 0x141201ab0
 * source (likely, from 1 reporter call): crypto\ct\ct_oct.c:405
 * 98 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141201ab7 __chkstk
 *   0x141201ad0 i2o_SCT_LIST
 *   0x141201aec sub_1411f1000
 *   0x141201b05 sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f81c70 "crypto\\ct\\ct_oct.c"
 * interface:
 *   signature: i32@rax sub_141201ab0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

// 0x141201ab0 sub_141201ab0 (98 bytes)
// likely: the result (heuristic)
int32_t sub_141201ab0(struct s_1411ec790_0 *a1, void *a2)
{
    uint64_t v1, v2;
    uint32_t local_28;
    uint64_t local_20;

    __chkstk();
    local_20 = 0;
    v1 = i2o_SCT_LIST(a1, &local_20);
    local_28 = v1;
    if ((uint32_t)v1 != -1) {
        v2 = sub_1411f1000(&local_28, a2);
        sub_1411e1720();
        return v2;
    }
    return v1;
}
