/* sub_1411c01f0 @ 0x1411c01f0
 * 51 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c01f5 __chkstk
 *   0x1411c01fd sub_14119c780
 *   0x1411c020f sub_1411e2570
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1411c01f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_14119c780_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e2570_0; /* likely: accessed elsewhere (types.h) */

// 0x1411c01f0 sub_1411c01f0 (51 bytes)
// likely: the result (heuristic)
uint64_t sub_1411c01f0(struct s_14119c780_0 *a1)
{
    __chkstk();
    return 256 - (uint64_t)(uint32_t)sub_1411e2570(sub_14119c780(a1), 49, 0, 0) /* likely */;
}
