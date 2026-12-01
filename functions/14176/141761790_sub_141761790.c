/* sub_141761790 @ 0x141761790
 * 41 bytes, 3 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417617ab sub_141761bb0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200d284 "true"
 *   0x14200d28c "false"
 * interface:
 *   signature: i64@rax sub_141761790(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141761030_1 (likely: the first parameter of 26 functions, structs.tsv)
 */
struct s_141761bb0_0; /* likely: accessed elsewhere (types.h) */

// 0x141761790 sub_141761790 (41 bytes)
// likely: the result (heuristic)
struct s_141761bb0_0 *sub_141761790(struct s_141761bb0_0 *a1, uint8_t a2)
{
    void *v1;

    if (a2 != 0) {
        v1 = (void *)"true";
    } else {
        v1 = (void *)"false";
    }
    sub_141761bb0(a1, v1);
    return a1;
}
