/* sub_1405d1540 @ 0x1405d1540
 * 61 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d154f sub_1405d0810
 *   0x1405d1558 sub_1405d07a0
 *   0x1405d156a sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1405d1540(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405d0810_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1405d0810_0; /* likely: accessed elsewhere (types.h) */

// 0x1405d1540 sub_1405d1540 (61 bytes)
// likely: the result (heuristic)
struct s_1405d0810_0 *sub_1405d1540(struct s_1405d0810_0 *a1, uint8_t a2)
{
    sub_1405d0810(a1);
    sub_1405d07a0((void *)a1 + 88);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
