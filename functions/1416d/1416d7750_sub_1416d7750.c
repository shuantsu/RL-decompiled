/* sub_1416d7750 @ 0x1416d7750
 * 83 bytes, 5 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416d7760 (indirect)
 *   0x1416d777f sub_1416d76e0
 *   0x1416d778f (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8768 g_1423a8768 read 8
 * interface:
 *   signature: i64@rax sub_1416d7750(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d76e0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1416d76e0_0; /* likely: accessed elsewhere (types.h) */

// 0x1416d7750 sub_1416d7750 (83 bytes)
// likely: the result; parameter a2 (heuristic)
uint64_t sub_1416d7750(struct s_1416d76e0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;

    v1 = ((fn_t)*(uint64_u *)&g_1423a8768)(a2) /* likely */;
    if (v1 == 0) {
        return v1;
    }
    v2 = sub_1416d76e0(a1, v1);
    if (v2 == 0) {
        ((fn_t)*(uint64_u *)&g_1423a8758)(v1) /* likely */;
    }
    return v2;
}
