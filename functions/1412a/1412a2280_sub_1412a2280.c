/* sub_1412a2280 @ 0x1412a2280
 * 84 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a2287 __chkstk
 *   0x1412a22b0 sub_141215d50
 * tail calls:
 *   sub_14121b4a0
 *   sub_141215ec0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1412a2280(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14121b0d0_0 (likely: the first parameter of 17 functions, structs.tsv)
 */
struct s_14121ba30_0; /* likely: accessed elsewhere (types.h) */

struct s_141215ee0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412a2280 sub_1412a2280 (84 bytes)
// likely: the result (heuristic)
uint64_t sub_1412a2280(struct s_14121ba30_0 *a1, void *a2, void *a3, uint32_t a4)
{
    struct s_141215ee0_0 *v1;

    __chkstk();
    if (a1 != NULL) {
        return sub_14121b4a0(a1, a3, a4);
    }
    v1 = (struct s_141215ee0_0 *)sub_141215d50(a2, a3);
    if (v1 == NULL) {
        return 1;
    }
    return sub_141215ec0(v1, a4);
}
