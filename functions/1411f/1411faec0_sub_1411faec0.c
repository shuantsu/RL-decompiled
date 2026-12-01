/* sub_1411faec0 @ 0x1411faec0
 * 41 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411faec5 __chkstk
 *   0x1411faedf sub_1411fb200
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141f80e7c "group"
 * interface:
 *   signature: i32@rax sub_1411faec0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_1411fb200_0; /* likely: accessed elsewhere (types.h) */

// 0x1411faec0 sub_1411faec0 (41 bytes)
// likely: the result (heuristic)
int32_t sub_1411faec0(struct s_1411fb200_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    __chkstk();
    return sub_1411fb200(a1, "group", a2, a3, a4);
}
