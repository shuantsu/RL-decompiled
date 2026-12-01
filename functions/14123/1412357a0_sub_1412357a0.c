/* sub_1412357a0 @ 0x1412357a0
 * 35 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412357a5 __chkstk
 *   0x1412357b0 sub_141235960
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1412357a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1411e3820_0; /* likely: accessed elsewhere (types.h) */

struct s_141235960_1; /* likely: accessed elsewhere (types.h) */

// 0x1412357a0 sub_1412357a0 (35 bytes)
// likely: the result (heuristic)
int8_t sub_1412357a0(struct s_1411e3820_0 *a1, struct s_141235960_1 *a2)
{
    bool v1;

    __chkstk();
    v1 = (int32_t)sub_141235960(a1, a2, 0) > 0;
    return v1;
}
