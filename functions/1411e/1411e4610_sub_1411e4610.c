/* sub_1411e4610 @ 0x1411e4610
 * 54 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e4617 __chkstk
 *   0x1411e4625 sub_1411e53e0
 * tail calls:
 *   sub_1411ec790
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1411e4610(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

// 0x1411e4610 sub_1411e4610 (54 bytes)
// likely: the result (heuristic)
uint64_t sub_1411e4610(struct s_1411ec790_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1;

    __chkstk();
    v1 = sub_1411e53e0(a1, a2, a3, 0);
    if ((uint32_t)v1 != -1) {
        return sub_1411ec790(a1, (uint32_t)v1);
    }
    return 0;
}
