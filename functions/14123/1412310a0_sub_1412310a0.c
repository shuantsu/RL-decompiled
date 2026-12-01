/* sub_1412310a0 @ 0x1412310a0
 * 51 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412310a5 __chkstk
 *   0x1412310c9 sub_1412310e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: i64@rax sub_1412310a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1411e2570_0; /* likely: accessed elsewhere (types.h) */

// 0x1412310a0 sub_1412310a0 (51 bytes)
// likely: the result (heuristic)
void *sub_1412310a0(struct s_1411e2570_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2;

    v1 = a5;
    v2 = a6;
    __chkstk();
    return (void *)sub_1412310e0(a1, a2, a3, a4, v1, v2, 135);
}
