/* sub_1416f06d0 @ 0x1416f06d0
 * 34 bytes, 3 blocks, 8 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1416f0490
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1416f06d0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv)
 */
struct s_1416f0490_0; /* likely: accessed elsewhere (types.h) */

// 0x1416f06d0 sub_1416f06d0 (34 bytes)
// likely: the result (heuristic)
int32_t sub_1416f06d0(struct s_1416f0490_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    int64_t v1;

    v1 = a5;
    *(uint64_u *)a4 = 0;
    if (v1 > -1) {
        return sub_1416f0490(a1, a2, a3, 1, a4);
    }
    return 0xfffffffe;
}
