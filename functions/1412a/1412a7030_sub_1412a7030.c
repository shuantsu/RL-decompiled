/* sub_1412a7030 @ 0x1412a7030
 * 39 bytes, 3 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a7035 __chkstk
 * tail calls:
 *   UI_set_result_ex
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1412a7030(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14028ea40_0 (likely: the first parameter of 33 functions, structs.tsv)
 */
struct s_1412a7060_0; /* likely: accessed elsewhere (types.h) */

struct s_1412a7060_1; /* likely: accessed elsewhere (types.h) */

// 0x1412a7030 sub_1412a7030 (39 bytes)
// likely: the result (heuristic)
int32_t sub_1412a7030(struct s_1412a7060_0 *a1, struct s_1412a7060_1 *a2, void *a3)
{
    int64_t v1;

    __chkstk();
    v1 = 0xffffffffffffffff;
    do {
        v1 = v1 + 1;
    } while (*(uint8_t *)(a3 + v1) != 0);
    return UI_set_result_ex(a1, a2, a3, v1);
}
