/* sub_1416f1010 @ 0x1416f1010
 * 55 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f1022 sub_1416e2f70
 *   0x1416f1035 sub_1416e9c60
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416f1010(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv)
 */
struct s_1416e9c60_0; /* likely: accessed elsewhere (types.h) */

// 0x1416f1010 sub_1416f1010 (55 bytes)
// likely: the result (heuristic)
int32_t sub_1416f1010(struct s_1416e9c60_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_1416e2f70(a1, 0, a2);
    if ((uint32_t)v1 != 0) {
        sub_1416e9c60(a1, 1);
        v1 = (uint32_t)v1;
    }
    return v1;
}
