/* sub_1416f9380 @ 0x1416f9380
 * 11 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1416fa330
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1416f9380(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416da050_0 (likely: the first parameter of 21 functions, structs.tsv)
 */
struct s_1416fa330_0; /* likely: accessed elsewhere (types.h) */

// 0x1416f9380 sub_1416f9380 (11 bytes)
// likely: that there is no result (heuristic)
void sub_1416f9380(struct s_1416fa330_0 *a1, int32_t a2, void *a3)
{
    sub_1416fa330(a1, (uint32_t)a2, 1, a3); return;
}
