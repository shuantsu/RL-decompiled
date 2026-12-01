/* sub_1411ec650 @ 0x1411ec650
 * 54 bytes, 5 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ec655 __chkstk
 * tail calls:
 *   sub_1411ec980
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1411ec650(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1411ec980_0; /* likely: accessed elsewhere (types.h) */

// 0x1411ec650 sub_1411ec650 (54 bytes)
// likely: the result (heuristic)
int32_t sub_1411ec650(struct s_1411ec980_0 *a1, int32_t a2)
{
    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    if (a2 > -1) {
        return sub_1411ec980(a1, (uint32_t)a2, 1);
    }
    return 1;
}
