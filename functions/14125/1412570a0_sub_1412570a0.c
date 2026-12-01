/* sub_1412570a0 @ 0x1412570a0
 * 75 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412570ab __chkstk
 *   0x1412570bd sub_1411ec540
 * tail calls:
 *   sub_1411ec020
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1412570a0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1411ec020_0; /* likely: accessed elsewhere (types.h) */

// 0x1412570a0 sub_1412570a0 (75 bytes)
// likely: the result (heuristic)
uint64_t sub_1412570a0(struct s_1411ec020_0 *a1, int32_t a2)
{
    __chkstk();
    if (a1 != NULL) {
        if ((int32_t)sub_1411ec540(a1) > a2 && a2 >= 0) {
            return sub_1411ec020(a1, (uint32_t)a2);
        }
    }
    return 0;
}
