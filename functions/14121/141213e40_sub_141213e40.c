/* sub_141213e40 @ 0x141213e40
 * 43 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141213e45 __chkstk
 * tail calls:
 *   sub_141214cb0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141213e40(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_141214cb0_0; /* likely: accessed elsewhere (types.h) */

// 0x141213e40 sub_141213e40 (43 bytes)
// likely: the result (heuristic)
int32_t sub_141213e40(struct s_141214cb0_0 *a1, void *a2, int32_t a3)
{
    __chkstk();
    if (a3 > -1) {
        return sub_141214cb0(a1, a2, (uint32_t)a3, 1);
    }
    return 0xffffffff;
}
