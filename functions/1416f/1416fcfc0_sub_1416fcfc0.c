/* sub_1416fcfc0 @ 0x1416fcfc0
 * 33 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416fcfcd sub_1416fded0
 *   0x1416fcfd5 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: void sub_1416fcfc0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416fcc40_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1416fded0_0; /* likely: accessed elsewhere (types.h) */

// 0x1416fcfc0 sub_1416fcfc0 (33 bytes)
// likely: that there is no result (heuristic)
void sub_1416fcfc0(struct s_1416fded0_0 *a1)
{
    if (a1 != NULL) {
        sub_1416fded0(a1);
        ((fn_t)*(uint64_u *)&g_1423a8758)(a1) /* likely */;
    }
    return;
}
