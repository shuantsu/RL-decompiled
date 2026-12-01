/* sub_1412a23e0 @ 0x1412a23e0
 * 95 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a23e7 __chkstk
 *   0x1412a2415 sub_141215d50
 * tail calls:
 *   sub_14121b4f0
 *   sub_141216130
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412a23e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14121b0d0_0 (likely: the first parameter of 17 functions, structs.tsv)
 */
struct s_14121ba30_0; /* likely: accessed elsewhere (types.h) */

struct s_141216130_0; /* likely: accessed elsewhere (types.h) */

// 0x1412a23e0 sub_1412a23e0 (95 bytes)
// likely: the result (heuristic)
int32_t sub_1412a23e0(struct s_14121ba30_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    struct s_141216130_0 *v2;

    v1 = a5;
    __chkstk();
    if (a1 != NULL) {
        return sub_14121b4f0(a1, a3, a4, v1);
    }
    v2 = (struct s_141216130_0 *)sub_141215d50(a2, a3);
    if (v2 == NULL) {
        return 1;
    }
    return sub_141216130(v2, a4, v1);
}
