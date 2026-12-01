/* sub_1412450c0 @ 0x1412450c0
 * 58 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412450c5 __chkstk
 *   0x1412450f0 sub_1412456a0
 * tail calls:
 *   sub_1411ff220
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: i64@rax sub_1412450c0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1411e3820_0; /* likely: accessed elsewhere (types.h) */

// 0x1412450c0 sub_1412450c0 (58 bytes)
// likely: the result (heuristic)
uint64_t sub_1412450c0(struct s_1411e3820_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    __chkstk();
    if (a4 != 0) {
        return sub_1412456a0(sub_141245cf0, a1, a2, a3, a4);
    }
    return sub_1411ff220(a1, a2);
}
