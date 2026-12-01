/* sub_1412a67a0 @ 0x1412a67a0
 * 77 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a67a5 __chkstk
 *   0x1412a67e3 sub_1412a7450
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: i32@rax sub_1412a67a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412a66b0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1412a7450_0; /* likely: accessed elsewhere (types.h) */

// 0x1412a67a0 sub_1412a67a0 (77 bytes)
// likely: the result (heuristic)
int32_t sub_1412a67a0(struct s_1412a7450_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint32_t v1, v2;
    uint64_t v3;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    __chkstk();
    return sub_1412a7450(a1, a2, 0, 2, a3, a4, v1, v2, v3);
}
