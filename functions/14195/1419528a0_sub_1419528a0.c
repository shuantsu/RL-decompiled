/* sub_1419528a0 @ 0x1419528a0
 * 82 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419528b4 sub_14196b010
 *   0x1419528bc sub_141952e70
 *   0x1419528c4 sub_141953270
 *   0x1419528cc sub_141953850
 *   0x1419528d8 sub_14196b430
 *   0x1419528e0 sub_14194cdb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1419528a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14194c6d0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_14194cdb0_0; /* likely: accessed elsewhere (types.h) */

// 0x1419528a0 sub_1419528a0 (82 bytes)
// likely: the result (heuristic)
int8_t sub_1419528a0(struct s_14194cdb0_0 *a1)
{
    void *v1;

    v1 = (void *)a1 + 136;
    sub_14196b010(v1);
    sub_141952e70(a1);
    sub_141953270(a1);
    sub_141953850(a1);
    sub_14196b430(v1);
    sub_14194cdb0(a1);
    return 1;
}
